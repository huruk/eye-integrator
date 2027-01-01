const researchLabels = {
  en: ['Research & references', 'Close', 'Eye Movement Integration (EMI) and Eye Movement Desensitization and Reprocessing (EMDR) are different methods. These sources discuss the methods and possible mechanisms.'],
  es: ['Estudios y referencias', 'Cerrar', 'La integración de movimientos oculares (EMI) y la desensibilización y reprocesamiento por movimientos oculares (EMDR) son métodos distintos. Estas fuentes exploran los métodos y sus posibles mecanismos.'],
  ru: ['Исследования и источники', 'Закрыть', 'Интеграция движений глаз (EMI) и десенсибилизация и переработка движениями глаз (EMDR) — разные методы. Публикации знакомят с ними и их возможными механизмами.']
}

const researchSources = [
  {
    url: 'https://www.academieimpact.com/pdf/EMI_article2.pdf',
    credit: 'Danie Beaulieu · Académie Impact · PDF',
    en: ['EMI · Two pilot studies', 'The author describes the EMI approach and reports preliminary observations about symptoms after one session and after a full course.'],
    es: ['EMI · Dos estudios piloto', 'La autora describe el método EMI y presenta observaciones preliminares sobre los síntomas tras una sesión y tras el tratamiento completo.'],
    ru: ['EMI · Два пилотных исследования', 'Автор описывает подход EMI и приводит предварительные наблюдения за изменением симптомов после одного сеанса и полного курса.']
  },
  {
    url: 'https://ptsd.va.gov/understand_tx/emdr.asp',
    credit: 'National Center for PTSD · U.S. Department of Veterans Affairs',
    en: ['EMDR · What happens in therapy?', 'A guide for patients explains what to expect when working with a therapist on traumatic memories.'],
    es: ['EMDR · ¿Qué ocurre durante la terapia?', 'Esta guía para pacientes explica cómo se trabajan los recuerdos traumáticos con un terapeuta.'],
    ru: ['EMDR · Как проходит терапия', 'Руководство для пациентов рассказывает, как проходит работа с травматическими воспоминаниями вместе с терапевтом.']
  },
  {
    url: 'https://pmc.ncbi.nlm.nih.gov/articles/PMC6106867/',
    credit: 'R. Landin-Romero, A. Moreno-Alcazar, M. Pagani, B. L. Amann · Frontiers in Psychology · 2018',
    en: ['EMDR · How might it work?', 'A systematic review compares proposed explanations, including the orienting response and the demands of competing tasks on working memory.'],
    es: ['EMDR · ¿Cómo podría funcionar?', 'Esta revisión sistemática compara varias hipótesis, entre ellas la respuesta de orientación y la competencia entre tareas por los recursos de la memoria de trabajo.'],
    ru: ['EMDR · Возможные механизмы действия', 'Систематический обзор сопоставляет несколько гипотез, включая ориентировочную реакцию и конкуренцию задач за ресурсы рабочей памяти.']
  },
  {
    url: 'https://pmc.ncbi.nlm.nih.gov/articles/PMC9623920/',
    credit: 'D. L. Wadji, C. Martin-Soelch, V. Camos · BMC Psychology · 2022',
    en: ['EMDR · The role of working memory', 'A review of 11 studies asks how performing a second task during recall affects the vividness and emotional intensity of a memory.'],
    es: ['EMDR · El papel de la memoria de trabajo', 'Una revisión de 11 estudios analiza cómo realizar otra tarea al evocar un recuerdo influye en su viveza e intensidad emocional.'],
    ru: ['EMDR · Роль рабочей памяти', 'Обзор 11 исследований рассматривает, как выполнение второй задачи во время воспоминания влияет на его яркость и эмоциональную интенсивность.']
  }
]

function localizeResearch(code) {
  const dialog = document.getElementById('research')
  const button = document.getElementById('researchLink')
  const [title, close, intro] = researchLabels[code]
  button.hidden = false
  button.textContent = dialog.querySelector('h2').textContent = title
  button.onclick = () => dialog.showModal()
  dialog.querySelector('button').setAttribute('aria-label', close)
  dialog.querySelector('p').textContent = intro
  dialog.querySelector('ol').replaceChildren(...researchSources.map(source => {
    const [label, summary] = source[code]
    const item = document.createElement('li')
    const link = document.createElement('a')
    link.href = source.url
    link.target = '_blank'
    link.rel = 'noopener noreferrer'
    link.hreflang = 'en'
    link.textContent = label
    const credit = document.createElement('small')
    credit.textContent = source.credit
    const description = document.createElement('p')
    description.textContent = summary
    item.append(link, credit, description)
    return item
  }))
}
