@static
Feature: Direction, acceleration and completion in the Delphi engine
  Coordinates increase rightward and downward on an 800 by 600 surface.
  Boundary comparisons use the frame edges after movement.

  # N10Click 0045FC84 and Session1Tick 004605B4
  Scenario: First left turn in the horizontal session
    Given a 140 by 140 frame centered at (400,300)
    When I start session 1
    Then its top becomes 50 and it moves left by 1 pixel per tick
    When its right edge reaches -100 it still moves left
    And its right edge reaches -101 on the next tick
    Then it turns right and the counter becomes 1
    And it turns left only once its left edge exceeds 900
    And it finishes after 21 left crossings when its left edge exceeds 330

  # N9Click 004600A4 and Session2Tick 00460844
  Scenario Outline: Scaling depends on aspect ratio
    Given a centered frame of width <w> and height <h>
    When I start session 2
    Then each edge initially moves outward by 3 pixels per tick
    And each background edge moves oppositely by six times the current step
    And expansion reverses when <outer>
    And contraction reverses and counts a cycle when <inner>
    And the step increases by 2 at cycle <cycle> only
    And cycle 42 triggers the ending effect

    Examples:
      | w   | h   | outer              | inner             | cycle |
      | 200 | 100 | left is below 100  | top is at least 276 | 7   |
      | 140 | 140 | top is below 50    | left is at least 376 | 14 |
      | 100 | 200 | top is below 50    | left is at least 376 | 14 |

  # N8Click 0045FF00 and Session3Tick 00460C88
  Scenario: Change diagonal on the tenth return
    Given session 3 starts moving up and left by 1 pixel on each axis
    When the right edge becomes negative
    Then the frame reverses and counts a left crossing
    And a left edge greater than 800 reverses movement without counting
    When the left edge first exceeds its starting value with 10 crossings
    Then movement switches to the other diagonal going down and left
    And the corresponding return after 21 crossings ends the session

  # N7Click 0045FFC4 and Session4Tick 00460FD0
  Scenario: Perimeter corners can consume two moves in one tick
    Given session 4 starts at top 10 going left by 1 pixel per tick
    When the left edge moves from 11 to 10
    Then the top also moves from 10 to 11 on that tick
    And the next turns occur at bottom greater than 589 and right greater than 789
    And each return to top below 11 increments the counter
    When the counter is 10 and the left edge is below its starting value
    Then the path reverses to right, down, left, up
    And movement ends when the counter is 21 and the left edge exceeds its starting value

  @legacy_bug @BUG-001
  Scenario: Polygon vertices stop following the frame
    Given a triangle or hexagon is moving in session 4
    When perimeter direction reverses
    Then the vertices remain at their last positions while the bounding frame continues
