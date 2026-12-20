@static
Feature: Continue from movement into the presentation
  # Session1Tick through Session4Tick, AdvanceScreen 0045D9EC, FormKeyPress 0045FD50
  Scenario Outline: Interrupt a running session
    Given session <number> is moving
    When I press Enter
    Then movement stops without waiting for a split or fade
    And the active shape, speed and counter are cleared
    And the presentation enters <stage>

    Examples:
      | number | stage      |
      | 1      | Stage1Tick |
      | 2      | Stage2Tick |
      | 3      | Stage3Tick |
      | 4      | Stage4Tick |

  Scenario: Normal ending without a special effect
    Given a non-cloud shape in session 1, 3 or 4
    When the terminal return condition is met
    Then the corresponding presentation stage begins directly

  # TransitionAfterSession2 0045D514
  Scenario: Scaling finishes with eight pieces
    Given session 2 reaches its natural endpoint with a non-cloud shape
    When the split begins
    Then eight copies of image 0 start at the surface center
    And the copies separate in eight compass directions by 4 pixels per moving axis per tick
    And the offsets drawn are 0 through 1000 inclusive
    And after 251 draws the second presentation stage begins

  # DrawSelectedShape 00461DB8
  Scenario: The cloud takes precedence over the split
    Given the cloud reaches the natural endpoint of any session
    When the fade starts
    Then image 3 is drawn with alpha decreasing from 255 through 2
    And reaching 1 starts the corresponding presentation stage without a split

  # NextButtonClick 0045E39C, StageAuxTick 004614B4 and TimerTimer 0046A9F4
  Scenario: Star scene combines elapsed time and drawing ticks
    Given I advance past the last instruction of the fourth post-session stage
    When the auxiliary scene starts
    Then its elapsed counters reset
    And the music and wishes text is drawn while elapsed time is below 10000 ms
    And neither the text nor flashes are drawn at exactly 10000 ms
    And above 10000 ms six random 5 by 5 sprites appear every fifth drawing tick starting with the first
    And images 9, 10 and 11 are each used twice per burst
    And automatic completion requires elapsed time strictly greater than 180000 ms

  # FormKeyPress 0045FD50, RepeatButtonClick 0046AA40
  Scenario: Return to selection after the star scene
    Given the auxiliary scene is active
    When I press Enter
    Then the fifth presentation stage begins immediately
    When the return button is offered and I choose Вернуться к сеансам
    Then the selection controls return with the last session's shape restored

  # Stage6Tick 00466848
  Scenario: Timed closing text
    Given the closing sequence is in its timed movement phase
    When the text reaches a waiting position
    Then the timer counter resets and the text waits for the 5000 ms condition
    And the route includes (500,30), (500,455) and (75,455)
