/********************************************************************
* 		Pontifiica Universidad Javeriana
*                 ==========*==============
* Autor: Andres Eduardo Meneses Rincon
* Fecha: 31/07/2025
* Docente: J. Corredor
* Objetivo: Integración de los modulos en un solo archivo
************************************************************/

#include <stdio.h>
#include <stdlib.h>
#include "Modulo.h"

int main(int argc, char* argv[]){

	if(argc<4){
		printf("$./ejecutable valor1 valor2 valor3\n");
		exit(0);
	}

	float altura = (float)atof(argv[1]);
	float masacorporal = (float)atof(argv[2]);
	int N = (int)atoi(argv[3]);

	printFunction();

	float valorIMC = imcFunction(masacorporal, altura);

	printf("El indice de masa corporal es %f\n", valorIMC);
	printf("***************************************************\n\n\n");

	printf("***************************************************\n");
	printf("*		Matrices		*\n");
	printf("***************************************************\n");
	
	float **m1,**m2;
	
	llenarMatrix(N, &m1, &m2);

	printf("Matriz 1\n");
	
	impMatrix(m1, N);

	printf("Matriz 2\n");
	
	impMatrix(m2, N);

	printf("Matriz 3\n");
	
	float **mC = matrixMult(N, m1, m2);
	impMatrix(mC, N);


	return 0;


}
