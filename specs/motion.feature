@trace @automated
Feature: Reproduce the original session lengths in logical updates
  A tick is one execution of the session routine. The terminal tick is included.
  Sessions are independent and start with the same centered selection.

  # Session1Tick 004605B4, Session2Tick 00460844
  # Session3Tick 00460C88, Session4Tick 00460FD0
  Scenario Outline: <shape> with a <width> by <height> frame
    Given a centered <shape> of width <width> and height <height>
    When each session runs separately without keyboard input
    Then horizontal movement ends on tick <horizontal>
    And scaling ends on tick <scale>
    And diagonal movement ends on tick <diagonal>
    And perimeter movement ends on tick <perimeter>

    Examples:
      | shape     | width | height | horizontal | scale | diagonal | perimeter |
      | rectangle | 140   | 140    | 46823      | 4716  | 37683    | 45300     |
      | rectangle | 200   | 100    | 49283      | 4275  | 40083    | 44460     |
      | rectangle | 100   | 200    | 45183      | 3687  | 36083    | 44460     |
      | rectangle | 44    | 44     | 42887      | 4732  | 33843    | 53364     |
      | rectangle | 308   | 308    | 53711      | 4688  | 44403    | 31188     |
      | triangle  | 142   | 138    | 46905      | 5123  | 37763    | 45300     |
      | hexagon   | 142   | 138    | 46905      | 5123  | 37763    | 45300     |
