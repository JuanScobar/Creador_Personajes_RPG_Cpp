El código tiene como finalidad crear tanto personajes como articulos de mejora de atributos en un juego RPG hecho en C++ desde el compilador CodeBlocks

Cada clase personaje tiene una clase hijo de la cual desprenden todas las caracteristicas que definen a cada personaje, como lo pueden ser sus ataques con armas o articulos adicionales (libros de ser mago, artilugios de ser ladron)

Se dividen los menús de forma que se tenga un orden relacionado a la opcion que el usuario elija, con el fin de detectar de manera mas precisa las oportunidades de mejora dentro de cada linea y cada función de los personajes.
Los menús existentes son: 
  - Menú principal
  - Menú Personajes
  - Menú de Runas
  - Menú de ataque

Se genera un bucle para mantener la consola activa y el usuario pueda moverse por todo el codigo por medio de un DO/WHILE

El creador de personajes cuenta con una variable aleatoria de creación de sus stats (Fuerza, salud, maná, etc) apoyado de rand. Se asegura de que no se repita el valor reiniciando el generador aleatorio (Que va de 1 a 10 puntos)
Este mismo proceso sucede tambien con la creación de las Runas que mejoran las Habilidades de los personajes. 

Para poder equipar runas a los personajes que se crean se hace uso de punteros y de Dynamic_Cast para extraer los valores de la clase Runa y asi poder sumarlas o restarlas a la clase Personaje sin ningun problema tomando como apoyo
el ciclo for que será de gran utilidad si se busca modificar los atributos de un personaje en especial.

Asi como se pueden crean runas y personajes, se pueden eliminar de acuerdo a la busqueda por nombre de la runa o personaje haciendo uso nuevamente del ciclo for para pasar por cada posición de la lista tanto de personaje como de runas.

Finalmente se encuentra el menú de ataque, el cual se tiene previsto como una demo de un combate, mostrando el uso de las habilidades especiales de los personajes o sus ataques normales, mostrando el daño que causa cada personaje en caso de ser un ataque normal
Y el daño que causan si se hace un ataque especial.

Una vez se termina el programa, el codigo hace una liberación de espacio en memoria para asegurarnos de que todo lo que se ejecutó termine sin problemas.


Para poder hacer uso del codigo, clona la carpeta y ejecutalo en el compilador Code::Blocks en caso de hacer uso del .CPB, si usas otro compilador como lo es VS code, no es necesario el uso del .CPB
