/* 		Los Vectores : ¿Que es un vector o arreglo?
	Un Vector o array unidimensional es un tipo de dato que almacena una secuencia de datos
	del mismo tipo. Los elementos de un vector se almacenan en zonas contiguas de memoria
	y se puede acceder a ellos de manera directa mediante un índice o posición.
	
						[ 2 | 5 | 8 | 1 | 9 ] vectro de entero o arreglo de elementos5
						  0   1   2   3   4     obs los los vectores siempren empiezan de la posición '0'
						  						- la ultima pocicion del vector o arreglo sera 'n-1' en este caso
						  						el vector es de 5 elementos: 5-1 = 4 las posiciones sean del 0 al 4 
												
		Para definir un vector se utiliza:
	tipo nombre[tamaño];

		ejemplos
	
	int numeros[10]; tipo: enteros / Nombre: numeros / Tamaño: 10
	char letras[5]; tipo: caracteres / Nombre: letras / Tamaño: 5
	float reales[15]; tipo: número real (decimal) / Nombre: reales / Tamaño: 15
	
		Iniciación de un Vector en su definicion
	
	int numero [] = {1,4,6,7,3}; => [] esta vacio ya que estamos declarando en este momento los elementos
										es un vector con 5 elementos 
		Rellenamos un Arreglo:
						[ 1 | 4 | 6 | 7 | 3 ] Estan en una posicion contigua de memoria
						  0   1   2   3   4  cada uno tiene un sub indice  Correspondiente
		Ejemplo: LLamamos a las siguientes posiciones:
	numero [0] = 1;
	numero [1] = 4;
	numero [2] = 6;
	numero [3] = 7;
	numero [4] = 3;
		
		Arreglo de tipo caracter:
		char letra [] = {'a','e','i','o','u'};
		
						[ a | e | i | o | u ] Estan en una posicion contigua de memoria
						  0   1   2   3   4  cada uno tiene un sub indice  Correspondiente
			Ejemplo: LLamamos a las siguientes posiciones:
	letra [0] = 'a';
	letra [1] = 'e';
	letra [2] = 'i';
	letra [3] = 'o';
	letra [4] = 'u';
	
							En resumen:

				- Un vector almacena varios datos del mismo tipo.

				- Cada elemento tiene un índice, que empieza en 0.

				- Puedes acceder o modificar cualquier elemento usando su posición entre corchetes.
