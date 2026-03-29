/* 5 - Desarrolle un programa que lea de la entrada estandar un vector de enteros y determine el mayor 
elemento del vector. */

#include<iostream>
#include<conio.h>

using namespace std;

int main()
	{
		int numeros[100], n, mayor=0;
		
		cout<<"Digite el numero de elementos del arreglo: ";
		cin>>n;
		
		for(int i=0; i<n; i++)
			{
				cout<<i+1<<". Digite un numero: "; //1. digite un numero: " asi quedara "
				cin>>numeros[i];
				
				//para dectectar el elemento mayor hacemos un if donde los elementos del vector, se comparan uno a uno
				// con el numero mayor hasta que mayor sea mayor al elemento siguiente asi se determinara el elemento mayor
				 //1 2 4 10 5
				 if(numeros[i]>mayor)
				 	{
				 		mayor = numeros[i];
				 	}
			}
		
		cout<<"\nEl mayor elemento del vector es: "<<mayor<<endl;
		
		
		
		getch();
		return 0;
	}
