// The classic UI uses the original Russian resources directly.
const uiLanguages = {
  ru: {
    title:'Интегратор движения глаз', language:'Язык', classic:'Классический вид',
    guided:'Сеанс с инструкциями', free:'Свободный выбор', menu:'Главное меню',
    setup:'Настройка сеанса', shape:'Фигура', choose:'Выберите сеанс',
    shapes:['Прямоугольник','Закругленный прямоугольник','Круг','Треугольник','Шестиугольник','Облако'],
    paths:['Горизонталь','Масштаб','Диагонали','Периметр'],
    line:'Контур', fill:'Заливка', size:'Размер', width:'Толщина', speed:'Скорость',
    hint:'Коснитесь экрана, чтобы показать управление.\nПробел — пауза или продолжение. Enter — прервать.',
    pause:'Пауза', resume:'Продолжить', stop:'Прервать сеанс', skip:'Пропустить вступление',
    help:'Справка', expand:'На весь экран', shrink:'Выйти из полного экрана',
    session:'Сеанс', screen:'Экран', of:'из', space:'Звёздное пространство', cycles:'Циклы',
    next:'Далее', back:'Назад', done:'Завершить', repeat:'Вернуться к сеансам',
    start:'Начать сеанс', first:'Сначала выберите фигуру', previous:'Показать прежнюю фигуру',
    keys:['Горячие клавиши','+ Увеличить скорость','− Уменьшить скорость','Q Толще контур','W Тоньше контур','A Увеличить','S Уменьшить','R Вращать фон','Z Расширить','X Сузить','C Увеличить высоту','V Уменьшить высоту','N Далее','B Назад','1 Первый сеанс','2 Второй сеанс','3 Третий сеанс','4 Четвёртый сеанс','Пробел Пауза / продолжить','Esc Выход','Enter Прервать сеанс']
  },
  en: {
    title:'Eye Movement Integrator', language:'Language', classic:'Classic view (RU)',
    guided:'Guided session', free:'Free choice', menu:'Main menu',
    setup:'Session settings', shape:'Shape', choose:'Choose a session',
    shapes:['Rectangle','Rounded rectangle','Circle','Triangle','Hexagon','Cloud'],
    paths:['Horizontal','Zoom','Diagonals','Perimeter'],
    line:'Outline', fill:'Fill', size:'Size', width:'Thickness', speed:'Speed',
    hint:'Tap the screen to show controls.\nPress Space to pause or resume. Press Enter to stop.',
    pause:'Pause', resume:'Resume', stop:'Stop session', skip:'Skip introduction',
    help:'Help', expand:'Full screen', shrink:'Exit full screen',
    session:'Session', screen:'Screen', of:'of', space:'Star field', cycles:'Cycles',
    next:'Next', back:'Back', done:'Finish', repeat:'Return to sessions',
    start:'Start session', first:'Choose a shape first', previous:'Show previous shape',
    keys:['Keyboard shortcuts','+ Faster','− Slower','Q Thicker outline','W Thinner outline','A Larger','S Smaller','R Rotate background','Z Wider','X Narrower','C Taller','V Shorter','N Next','B Back','1 First session','2 Second session','3 Third session','4 Fourth session','Space Pause / resume','Esc Exit','Enter Stop session']
  },
  es: {
    title:'Integrador de movimientos oculares', language:'Idioma', classic:'Vista clásica (RU)',
    guided:'Sesión guiada', free:'Libre elección', menu:'Menú principal',
    setup:'Ajustes de la sesión', shape:'Figura', choose:'Elige una sesión',
    shapes:['Rectángulo','Rectángulo redondeado','Círculo','Triángulo','Hexágono','Nube'],
    paths:['Horizontal','Zoom','Diagonales','Perímetro'],
    line:'Contorno', fill:'Relleno', size:'Tamaño', width:'Grosor', speed:'Velocidad',
    hint:'Toca la pantalla para ver los controles.\nPulsa Espacio para pausar o reanudar y Enter para detener la sesión.',
    pause:'Pausar', resume:'Reanudar', stop:'Detener sesión', skip:'Omitir introducción',
    help:'Ayuda', expand:'Pantalla completa', shrink:'Salir de pantalla completa',
    session:'Sesión', screen:'Pantalla', of:'de', space:'Cielo estrellado', cycles:'Ciclos',
    next:'Siguiente', back:'Atrás', done:'Finalizar', repeat:'Volver a las sesiones',
    start:'Iniciar sesión', first:'Elige primero una figura', previous:'Mostrar la figura anterior',
    keys:['Atajos de teclado','+ Más rápido','− Más lento','Q Contorno más grueso','W Contorno más fino','A Agrandar','S Reducir','R Girar el fondo','Z Ensanchar','X Estrechar','C Aumentar la altura','V Reducir la altura','N Siguiente','B Atrás','1 Primera sesión','2 Segunda sesión','3 Tercera sesión','4 Cuarta sesión','Espacio Pausar / reanudar','Esc Salir','Enter Detener sesión']
  }
}
