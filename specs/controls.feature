@static
Feature: Choose a frame and control a Delphi session
  # TMAINFORM, FormCreate 0045E944, SpeedButton1Click 0046ACC0, SpeedButton2Click 0046ACFC
  Scenario: Entry routes
    Given the initial menu offers СТАРТ, СЕАНСЫ and ВЫХОД
    When I choose СТАРТ
    Then the introductory presentation begins
    And Space skips the introduction to the selection controls
    But choosing СЕАНСЫ from the initial menu gives direct access to selection

  # SelectShape 0045D8C8 and UpdateGeometry 00461AE8
  Scenario: First selection
    Given there is no saved frame on an 800 by 600 surface
    When I select a rectangle
    Then its bounds are (330,230) through (470,370)
    And its outline is white with width 5
    And the fill initially matches the default background color

  Scenario Outline: Menu choice maps to the original drawing routine
    Given the shape menu is available
    When I select <label>
    Then shape <id> uses <drawing>

    Examples:
      | label                       | id | drawing                           |
      | Прямоугольник               | 1  | rectangle                         |
      | Закругленный прямоугольник  | 2  | rounded rectangle with 40 by 40 corner ellipse |
      | Круг                        | 3  | ellipse fitted to the frame       |
      | Треугольник                 | 5  | top midpoint and bottom corners   |
      | Шестиугольник               | 6  | top and bottom midpoints and side points at one and three truncated quarter heights |
      | Произвольная фигура         | 4  | cloud bitmap at image index 3     |

  # FormKeyDown 0045DAB8, N5Click 0045F8FC, N6Click 0045FAC0
  @quirk
  Scenario Outline: Each resize call checks the current height before moving all four edges
    Given a selected square of side <before> outside a session
    When I use <command> once
    Then the resulting side is <after> pixels and the center is unchanged

    Examples:
      | before | command       | after |
      | 140    | menu Больше   | 152   |
      | 140    | A             | 164   |
      | 140    | S             | 116   |
      | 296    | A             | 308   |
      | 308    | menu Больше   | 308   |
      | 32     | S             | 20    |
      | 20     | menu Меньше   | 20    |

  Scenario: Independent stretching
    Given a shape is selected outside a session
    When I press Z or C
    Then the horizontal or vertical edges respectively move outward by 1 pixel each
    And X or V moves the corresponding edges inward unless they would cross

  # N11Click 0045F008, N12Click 0045F01C, N13Click 00460164, N14Click 00460190
  Scenario: Outline and fill controls
    Given a non-cloud shape is selected outside a session
    When I press Q then W
    Then the outline grows by 2 then shrinks by 1 with a minimum of zero
    And a confirmed color dialog changes only the selected outline or fill
    But cancelling preserves the previous color

  Scenario: Bitmap appearance is fixed
    Given the cloud is selected
    When I request a thickness or color change
    Then the stored width and colors remain unchanged

  # FormKeyDown 0045DAB8 and FormKeyPress 0045FD50
  Scenario: Keyboard commands have different scopes
    Given a shape is selected outside a session
    When I press a digit from 1 through 4
    Then the corresponding session starts
    And pressing another session digit during movement does not restart it
    And plus and minus adjust speed by one with a lower bound of zero
    And R toggles background rotation used in session 2

  Scenario: Navigate the presentation
    Given the presentation is active
    When I press N or B
    Then the corresponding next or back command runs only if its panel is visible
    And F1 toggles the help panel which expands or contracts by 20 pixels per tick up to 400
    And Escape requests closure of the Delphi application
