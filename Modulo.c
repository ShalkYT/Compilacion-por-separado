/********************************************************************
* 		Pontifiica Universidad Javeriana
*                 ==========*==============
* Autor: Andres Eduardo Meneses Rincon
* Fecha: 31/07/2025
* Docente: J. Corredor
* Objetivo: Implementación con uso de punteros en c
************************************************************/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

//Funciones

/*
Funcion para imprimir el titulo de la calculadora corporal
retornos: no tiene
parametros: no tiene
*/

int printFunction(){
printf("***************************************************\n");
	printf("	Calculadora corporal\n");
	printf("***************************************************\n");
	return 0;
}

/*
Funcion para calcular el indice de masa corporal
retornos: float
parametros: float masa, float altura
*/

float imcFunction(float masa, float altura){

	float IMC = masa/(altura*altura);
	return IMC;

}

/*
Funcion para imprimir una matriz
retornos: no tiene ya que trabaja con punteros
parametros: float **mA, int N

*/

void impMatrix(float **mA, int N){

	for(int i=0; i<N;i++){
		for(int j=0; j<N; j++){
			printf(" %f ",*(*(mA + i) + j));
		}
		printf("\n");
	}
}

/*
Funcion para multiplicar dos matrices
retornos: float ** (puntero a puntero-matriz resultado)
parametros: int N, float **mA, float **mB
*/

float **matrixMult(int N, float **mA, float **mB){

	float **mC = (float **)malloc(N * sizeof(float *));
	for (int i = 0; i < N; i++) {
			mC[i] = (float *)malloc(N * sizeof(float));
	}

	for (int j = 0; j < N; j++) {    
			for (int i = 0; i < N; i++) {    
					float suma = 0.0;
					for (int k = 0; k < N; k++) {
							suma += *(*(mA + i) + k) * *(*(mB + k) + j);
					}
					*(*(mC + i) + j) = suma;
			}
	}

	return mC;
}

/*
Funcion para llenar dos matrices
retornos: no tiene
parametros: int N, float ***mA, float ***mB
*/

void llenarMatrix(int N, float ***mA, float ***mB){
	srand(time(NULL));
	*mA = (float**)malloc(N*sizeof(float*));
	*mB = (float**)malloc(N*sizeof(float*));

	for(int i=0; i<N;i++){
		*(*mA+i) = malloc(N*sizeof(float));
		*(*mB+i) = malloc(N*sizeof(float));
		for(int j=0; j<N;j++){
			*(*(*mA + i) + j) = (rand()%100)*0.121;
			*(*(*mB + i) + j) = (float)(rand()%100);
		}
	}
}
