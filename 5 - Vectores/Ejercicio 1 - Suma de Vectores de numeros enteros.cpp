/* 1 - Escribe un programa que defina un vector numeros y calcule la suma de sus elementos. */

#include<iostream>
#include<conio.h>

using namespace std;

int main()
	{
		int numeros[] = {1,2,3,4,5};
		int suma = 0;
		
		for(int i=0; i<5; i++)	// i inicia en 0 porque el sub indice de nuestro vecto empieza en 0
								//i<5 por que nuestro vector es de 5 elementos pero inicia en 0 y va hasta 4
			{
				suma += numeros[i];
				cout<<"suma: "<<suma<<endl<<endl<<endl;
			}
			
		cout<<" La suma de los elementos del vector es: "<<suma<<endl;
		
		getch();
		return 0;
	}
