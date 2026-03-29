/*8. Hacer un programa que lea 5 numeros en un arreglo, los copie a otro arreglo 
multiplicados por 2 y muestre el segundo arreglo.*/

#include<iostream>
#include<conio.h>

using namespace std;

int main()
	{
		int numeros1[] = {1,2,3,4,5};	 
		int numeros3[5];
		
		//Copiando los elementos de la letras1 hacia letras3
		for(int i=0; i<5; i++)
			{
				numeros3[i] = numeros1[i] * 2;
			}
		
		//Mostrar nuevo vector 
		for(int i=0; i<5; i++)
			{
				cout<<numeros3[i]<<endl;
			}
		
		getch();
		return 0;
	} 
