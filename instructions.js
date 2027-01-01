// Page indices match introPages. A vertical bar separates paragraphs
// (on page 24 it separates lines of the canvas caption).
const instructions = [
  {
    en:"When someone hurts you, the pain can keep coming back in sounds, images and scenes.|Your child may be frightened by dreams, people or other threats. You may be afraid of someone.|You may see no way out of a difficult situation at home, with money or at work.|You may be afraid of flying and haunted by the image of a crash. You may have a phobia, worry about trouble ahead or hate your boss or your mother-in-law.|With this program, your computer will support you, lift the weight of your problems and bring you peace, a sigh of relief and a smile.|You have every right to know what happens in your brain when you suffer.",
    es:"Cuando alguien te hace daño, el dolor puede volver una y otra vez en forma de sonidos, imágenes y escenas.|Puede que a tu hijo le asusten los sueños, las personas u otras amenazas. Tal vez tengas miedo de alguien.|Quizá no encuentres salida a una situación difícil en la familia, en el trabajo o con el dinero.|Tal vez te dé miedo volar y te persiga la imagen de un accidente. Quizá tengas una fobia, te preocupen los problemas que puedan surgir u odies a tu jefe o a tu suegra.|Con este programa, tu ordenador te dará apoyo, te quitará el peso de tus problemas y te traerá calma, un suspiro de alivio y una sonrisa.|Tienes todo el derecho a saber qué ocurre en tu cerebro cuando sufres."
  },
  {
    en:"Eye Movement Integrator|Countless chains of neurons connect all parts of the brain. Together they form circuits through which information travels.|Under certain conditions of stress, a barrier separates small chains of neurons from the rest of the brain. It blocks the flow of electrical information between neurons, much as dark glass blocks light.|Information from the rest of the brain → Barrier ← Information within the isolated circuit|The chain of neurons is now functionally cut off from the rest of the brain.",
    es:"Integrador de movimientos oculares|Innumerables cadenas de neuronas conectan todas las partes del cerebro. En conjunto forman circuitos por los que circula la información.|En ciertas condiciones de estrés, una barrera separa pequeñas cadenas de neuronas del resto del cerebro. Impide el flujo de información eléctrica entre neuronas, como un cristal oscuro impide el paso de la luz.|Información del resto del cerebro → Barrera ← Información del circuito aislado|La cadena de neuronas queda funcionalmente desconectada del resto del cerebro."
  },
  {
    en:"It takes on a life of its own. Its painful pulses bring images, sounds and voices to the surface and give rise to sensations.|Rest of the brain · Isolated neural circuit · Rest of the brain|This is how memories surface and haunt us, stirring up sensations…",
    es:"Empieza a tener vida propia. Sus pulsaciones dolorosas hacen que afloren imágenes, sonidos y voces que provocan sensaciones.|Resto del cerebro · Circuito neuronal aislado · Resto del cerebro|Así es como los recuerdos afloran y nos persiguen, despertando sensaciones…"
  },
  {
    en:"When this happened, you could not draw on your usual resources.|Our program will help you reach the source of your unpleasant experience, the isolated neural circuit where it is stored.|You will defuse it yourself!|The barrier will open, and fresh energy from deep within your brain will heal your memory.|You will be pleasantly surprised as the intensity of your feelings and sensations changes until they no longer bother you.|This happens to everyone who has used the program. Just follow our instructions.",
    es:"Cuando sucedió, no pudiste recurrir a tus recursos habituales.|Nuestro programa te ayudará a llegar al origen de esa experiencia desagradable, el circuito neuronal aislado donde se guarda.|¡Tú vas a desactivarlo!|La barrera se abrirá y nuevas fuerzas procedentes de lo más profundo del cerebro sanarán tu memoria.|Te sorprenderá gratamente cómo cambia la intensidad de tus emociones y sensaciones hasta que dejen de molestarte.|Esto les ocurre a todas las personas que han usado el programa. Solo tienes que seguir nuestras instrucciones."
  },
  {
    en:"Ask yourself what you want to achieve. Your inner answer will help you succeed.|- How will your life change when you are free of the memories that keep bothering you?|- What will change in you?|- What difference would you notice?|- How will you know that things have changed?",
    es:"Pregúntate qué quieres conseguir. Tu respuesta interior te ayudará a lograrlo.|- ¿Cómo cambiará tu vida cuando te libres de los recuerdos que te molestan?|- ¿Qué cambiará en ti?|- ¿Qué diferencia notarías?|- ¿Cómo sabrás que se ha producido un cambio?"
  },
  {
    en:"Bring the unpleasant memory to mind. You may see the image right in front of you, very close or a little way off. It may appear out of nowhere and grow larger, bringing up many unpleasant sensations.|Notice what happens to you.|- Is your pulse faster?|- Is your blood pressure rising?|- Do you feel pain? Where?|- Does your chest feel tight?|- Is your face flushed?|- Do you feel cold inside?|- Are you afraid?|- Has your face twisted in disgust?|- Did you hear a voice or sound close by?|- Do you feel anger or rage welling up?",
    es:"Evoca la imagen de un recuerdo desagradable. Quizá la veas en tu mente justo delante de ti, muy cerca o algo más lejos. Puede surgir de la nada y crecer, provocándote muchas sensaciones desagradables.|Observa qué te ocurre.|- ¿Se te ha acelerado el pulso?|- ¿Te sube la tensión arterial?|- ¿Sientes dolor? ¿Dónde?|- ¿Sientes opresión en el pecho?|- ¿Se te ha enrojecido la cara?|- ¿Sientes frío por dentro?|- ¿Tienes miedo?|- ¿Has hecho una mueca de asco?|- ¿Has oído una voz o un sonido cerca de ti?|- ¿Sientes que te invade la ira o la rabia?"
  },
  {
    en:"Start with the frame.|- Choose any shape.|- Place the image of the event inside it. On the screen it will be smaller than you picture it in your mind. As you can imagine, this is very useful.|- If you hear voices or sounds but cannot see clear images, put those sounds inside the shape anyway. They too were part of the past event. They will also stop bothering you!|- You may want to make the outline thicker or thinner. Go ahead.|- Give the frame a color. What color do you associate with the event? As you go along, you may want to change it. You can always pause and adjust how you experience the event.",
    es:"Empieza por el marco.|- Elige cualquier figura.|- Coloca dentro la imagen de lo que ocurrió. En la pantalla será más pequeña de lo que imaginas. Como puedes suponer, esto resulta muy útil.|- Si oyes voces o sonidos, pero no ves imágenes claras, pon esos sonidos dentro de la figura de todos modos. También formaban parte de lo que ocurrió. ¡También dejarán de molestarte!|- Quizá quieras hacer el contorno más grueso o más fino. Hazlo.|- Dale color al marco. ¿Qué color asocias con lo ocurrido? A medida que avances, quizá quieras cambiarlo. Siempre puedes hacer una pausa y ajustar cómo percibes lo sucedido."
  },
  {
    en:"To get rid of painful sensations once and for all, it helps to take their current intensity as 100%.|You will be pleasantly surprised as the intensity of your feelings and sensations changes until they no longer bother you!|This happens to everyone.|Start the first series of movements.",
    es:"Para librarte de las sensaciones dolorosas de una vez por todas, resulta útil tomar su intensidad actual como el 100 %.|¡Te sorprenderá gratamente cómo cambia la intensidad de tus emociones y sensaciones hasta que dejen de molestarte!|Esto le ocurre a todo el mundo.|Comienza la primera serie de movimientos."
  },
  {
    en:"Focus on the event you placed inside the frame. As you follow the colored frame with your eyes, you may feel the urge to look beyond the screen, as far up and to the left as possible, then up and to the right, drawing on your resources.|Your unconscious mind will do what is needed to heal you. It will follow the frame and draw on resources from different parts of your brain.|Choose a shape and begin the first session.",
    es:"Centra tu atención en el suceso que colocaste dentro del marco. Al seguir con la mirada el marco de color, quizá sientas el impulso de mirar más allá de la pantalla, lo más arriba y a la izquierda posible, y luego arriba y a la derecha, para acceder a tus recursos.|Tu inconsciente hará lo necesario para sanarte. Seguirá el marco y recurrirá a los recursos de distintas partes de tu cerebro.|Elige una figura y comienza la primera sesión."
  },
  {en:"Take a break.",es:"Haz una pausa."},
  {
    en:"Close your eyes and check the intensity of your sensations. Rate it as a percentage. Notice what has changed.|Would you like to change the color or shape? What has happened to the outline of the image inside the frame? You can make it thinner or remove it.",
    es:"Cierra los ojos y comprueba la intensidad de tus sensaciones. Expresa esa intensidad en porcentaje. Observa qué ha cambiado.|¿Te gustaría cambiar el color o la forma? ¿Qué ha pasado con los bordes de la imagen dentro del marco? Puedes hacerlos más finos o quitarlos."
  },
  {
    en:"The image of the event is inside the frame. Something is happening to it too.|New energy flows in from other neural circuits. The circle opens up.",
    es:"La imagen de lo ocurrido está dentro del marco. A ella también le está pasando algo.|Llegan nuevas fuerzas desde otros circuitos neuronales. El círculo se abre."
  },
  {en:"Adjust the frame.|Begin the second session.",es:"Ajusta el marco.|Comienza la segunda sesión."},
  {en:"Take a break.",es:"Haz una pausa."},
  {
    en:"Check how you feel.|What new positive changes have you noticed in your body? How many times have you sighed with relief?|Count your pulse.",
    es:"Observa cómo te sientes.|¿Qué nuevos cambios positivos has notado en tu cuerpo? ¿Cuántas veces has suspirado de alivio?|Tómate el pulso."
  },
  {
    en:"Close your eyes. Bring back the original image.|What has happened to it? How much smaller does it look in your mind?|Rate its brightness and intensity as percentages.",
    es:"Cierra los ojos. Evoca la imagen original.|¿Qué le ha ocurrido? ¿Cuánto se ha reducido en tu mente?|Expresa su brillo e intensidad en porcentajes."
  },
  {en:"Begin the third session.",es:"Comienza la tercera sesión."},
  {en:"Check how you feel. Is your body relaxed?|Count your pulse.",es:"Observa cómo te sientes. ¿Está relajado tu cuerpo?|Tómate el pulso."},
  {
    en:"Try to bring back the image that troubled you so much. Close your eyes and look at it.|Where in space do you see it? How far away is it?|Is it in color or black and white? Can you see yourself in it?|Is it three-dimensional or flat like a photograph?",
    es:"Intenta recuperar la imagen que tanto te atormentaba. Cierra los ojos y obsérvala.|¿En qué punto del espacio la ves? ¿A qué distancia está?|¿Está en color o en blanco y negro? ¿Te ves en ella?|¿Tiene volumen o es plana como una fotografía?"
  },
  {
    en:"This is how the subconscious always expresses itself.|A deep breath out → Emotional release → Relief → Room for something new and pleasant.",
    es:"Así se manifiesta siempre el subconsciente.|Una exhalación profunda → Liberación de emociones → Alivio → Espacio para algo nuevo y agradable."
  },
  {en:"Begin the fourth session.|It will bring you even more comfort.",es:"Comienza la cuarta sesión.|Te aportará aún más bienestar."},
  {en:"Now pay attention to the sounds that accompany the changed image.",es:"Ahora presta atención a los sonidos que acompañan a la imagen transformada."},
  {
    en:"Can you hear sounds or voices in the changed image?|Where do they come from? How loud are they?|Are they fast or slow? Are they distorted? Do they have a rhythm?",
    es:"¿Oyes sonidos o voces en la imagen transformada?|¿De dónde vienen? ¿Qué volumen tienen?|¿Son rápidos o lentos? ¿Están distorsionados? ¿Tienen ritmo?"
  },
  {en:"Take a break and rest for a while.",es:"Haz una pausa y descansa un poco."},
  {
    en:"You can fill this star field|with your own music|or|kind wishes for yourself|words of encouragement from the person|you love and value most.",
    es:"Puedes llenar este cielo estrellado|con tu propia música|o|buenos deseos para ti|palabras de aliento de la persona|que más quieres y valoras."
  },
  {
    en:"Bring back the unpleasant image. What is it like now? Does it evoke the same sensations? What has changed?|If something still bothers you, repeat the whole sequence or a series of movements you liked.|Remember that the frame holds your experience. By moving the frame across the screen, you quickly learn to draw on resources from your unconscious mind.",
    es:"Vuelve a evocar la imagen desagradable. ¿Cómo es ahora? ¿Te provoca las mismas sensaciones? ¿Qué ha cambiado?|Si algo todavía te molesta, repite la secuencia completa o alguna serie de movimientos que te haya gustado.|Recuerda que el marco contiene tu experiencia. Al moverlo por la pantalla, aprendes rápidamente a acceder a los recursos de tu inconsciente."
  },
  {
    en:"In what situations will you need this new skill? Accessing your resources is easy.|How will you feel with this new skill?|Relief. A calm sense of distance. You have found a solution!|What will you say to praise yourself?",
    es:"¿En qué situaciones de tu vida te hará falta esta nueva habilidad? Acceder a tus recursos es fácil.|¿Cómo te sentirás con esta nueva habilidad?|Alivio. Una serena distancia. ¡Has encontrado la solución!|¿Qué palabras usarás para felicitarte?"
  },
  {
    en:"We wish you continued success in solving your problems.|Do you or your child have a psychologist or psychotherapist? Let them help you build relationships with the world around you, resolve inner conflicts, shape the future you want and heal and change a painful past.|There is much to be proud of and much to gain from living with peace of mind.",
    es:"Te deseamos que sigas teniendo éxito al resolver tus problemas.|¿Tienes tú o tiene tu hijo un psicólogo o psicoterapeuta? Deja que te ayude a relacionarte con el mundo que te rodea, resolver conflictos internos, construir el futuro que deseas y sanar y transformar un pasado doloroso.|Vivir con bienestar psicológico es motivo de orgullo y aporta muchos beneficios."
  },
  {
    en:"We created this program for people who cannot come to us to work through their problems.|Tell us about your results.|storm@megalog.ru · storm@fland.megalog.ru|Tel. +7 928 906 60 18|Perhaps you have already thought of something new and have a useful addition to suggest. We will include your discovery in our program. It will help others, and your name will appear among the authors in future versions.",
    es:"Creamos este programa para quienes no pueden venir a vernos para resolver sus problemas.|Cuéntanos tus resultados.|storm@megalog.ru · storm@fland.megalog.ru|Tel. +7 928 906 60 18|Tal vez ya se te haya ocurrido algo nuevo y tengas una sugerencia útil. Incluiremos tu descubrimiento en nuestro programa. Ayudará a otras personas y tu nombre aparecerá entre los autores de futuras versiones."
  },
  {
    en:"When you feel an urgent need to free yourself from any of these conditions and never experience them again…|- Depression|- Phobias|- Anxiety|- Aggression|- Alcohol dependence|- Stuttering|- Guilt",
    es:"Cuando sientas la necesidad urgente de liberarte de alguno de estos problemas y no volver a experimentarlo…|- Depresión|- Fobias|- Ansiedad|- Agresividad|- Dependencia del alcohol|- Tartamudez|- Sentimiento de culpa"
  },
  {
    en:"Write to us and we will help you find new resources, relieve tension, build the future you want and discover many other things that will help you in life.|People are born to be happy!",
    es:"Escríbenos y te ayudaremos a encontrar nuevos recursos, aliviar tensiones, construir el futuro que deseas y descubrir muchas otras cosas útiles para tu vida.|¡Las personas nacen para ser felices!"
  }
]
