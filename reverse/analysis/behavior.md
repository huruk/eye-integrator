# Интегратор движения глаз — точность переноса

Для текущей версии приоритетом было совпадение движения. Все 28 проверенных сценариев совпали по шагам. Визуальные отличия приняты. Дополнительные прогоны для этой версии не запланированы.

## Движение

В [декомпиляции](helper-methods.c) функции названы по их назначению. Адреса относятся к оригинальному EXE. В таблице указаны номера шагов, на которых начинается переход к следующему экрану, при стандартной скорости без нажатий клавиш.

| Начальная рамка | Горизонталь | Масштаб | Диагонали | Периметр |
|---|---:|---:|---:|---:|
| Адрес функции | 0x4605B4 | 0x460844 | 0x460C88 | 0x460FD0 |
| 140×140 | 46 823 | 4 716 | 37 683 | 45 300 |
| 200×100 | 49 283 | 4 275 | 40 083 | 44 460 |
| 100×200 | 45 183 | 3 687 | 36 083 | 44 460 |
| 44×44 | 42 887 | 4 732 | 33 843 | 53 364 |
| 308×308 | 53 711 | 4 688 | 44 403 | 31 188 |
| Треугольник 142×138 | 46 905 | 5 123 | 37 763 | 45 300 |
| Шестиугольник 142×138 | 46 905 | 5 123 | 37 763 | 45 300 |

[Проверка EXE](../tools/check.py) исполняет машинный код четырёх функций в Unicorn с заданным начальным состоянием и отключённой отрисовкой. [Проверка JavaScript](../tools/test.cjs) вызывает код из [app.js](../../app.js). Сравниваются SHA-256 последовательностей четырёх границ рамки, скорости и счётчика до завершающего шага. Для многоугольников включены координаты всех вершин. Номер завершающего шага сравнивается отдельно.

Особенность четвёртого сеанса сохранена. После смены направления вершины многоугольников замирают, а границы рамки продолжают двигаться.

**Ограничение по времени.** Браузер выполняет шаг при каждом вызове `requestAnimationFrame`. На дисплеях с разной частотой обновления одинаковая траектория может занять разное время. Частота работы оригинала в ходе сеанса не измерялась. Проверка также не охватывает ручные изменения скорости, переходы между экранами и все возможные размеры.

## Визуальное сравнение

[Галерея](../frames/index.html) · [Исходные метрики](../frames/results.json)

В тестовом процессе [перехватчик](../tools/frame.js) перед выводом кадра очищал поверхность и вызывал функцию EXE по адресу `0x461AE8`. В Edge [скрипт сравнения](../tools/compare.cjs) вызывал `drawShape()`. Оба варианта рисовали рамку 140×140 в центре поля 800×600 на чёрном фоне. Сравнивалась область 240×240 вместе с ореолом. Карты различий усиливают разницу в четыре раза.

| Фигура | Отличаются хотя бы на единицу | Отличаются более чем на 8 |
|---|---:|---:|
| Прямоугольник | 54 688 | 6 078 |
| Скруглённый прямоугольник | 54 846 | 5 996 |
| Эллипс | 55 304 | 5 988 |
| Облако | 17 717 | 2 995 |
| Треугольник | 45 176 | 8 781 |
| Шестиугольник | 55 230 | 5 955 |

Значения показывают число пикселей из 57 600, где порог превышен хотя бы по одному каналу RGB. Порог 8 из 255 выбран для описания расхождений. Он не определяет визуальную идентичность. Фон в движении, меню, шрифты и вступление в это сравнение не входят.

The web port is based on static analysis of the original executable, not on the PDF files.

## Provenance

- Original SHA-256: `5309E40137F9E4786A027476D5EB027DCD04EA98AF8ECB1C8778A7A3FC2CF43C`.
- 32-bit Delphi 4 application using DirectDraw/Direct3D; no network imports.
- Three binary Delphi forms were extracted and converted to text in `reverse/resources`.
- 44 published `TMainForm` methods and 20 internal routines were located and decompiled in this directory.

## Confirmed behavior

- Logical fullscreen surface: 800 x 600, 16-bit, fixed ratio, `doWaitVBlank`.
- Timer interval is zero; actual frame cadence has not been measured.
- Initial half-size is 70 pixels; default line width is 5, line color white, fill color RGB(0,64,128).
- Shapes: rectangle, rounded rectangle (40 x 40), ellipse, custom image, triangle, hexagon.
- Size menu changes every edge by 6 pixels. A/S occurs twice in the original handler, hence 12 pixels per key event.
- Width increase is +2; decrease is -1, lower bound zero. `+` and `-` alter speed by one.
- Session 1: horizontal, speed 1, limits -100/900, completion count 21.
- Session 2: expansion/contraction, speed 3, +2 at count 7 for wide frames or 14 otherwise, completion count 42.
- Session 3: diagonal, speed 1, horizontal limits 0/800, vertical reversal at 10, completion count 21.
- Session 4: perimeter, speed 1, limits 11/789 and 11/589, completion count 21.

## Повторная проверка при изменениях

Команды запускаются из корня проекта в подготовленном окружении Windows.

- `python reverse/tools/check.py` заново извлекает изображения и `texts.js`, затем сравнивает 28 сценариев движения.
- `python reverse/tools/capture.py` запускает полноэкранный EXE и перезаписывает эталонные кадры через Frida. Для просмотра сохранённых результатов запуск не требуется.
- `node reverse/tools/compare.cjs` использует сохранённые эталоны, запускает Edge через Playwright и обновляет галерею и метрики.
