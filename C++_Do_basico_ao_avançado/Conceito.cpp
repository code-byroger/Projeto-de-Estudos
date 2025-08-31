#include "Funcao.h"

void Conceito()
{
	/*
	* Ponteiro:
	*	Ponteiros é uma variável tem seu endereço alocado na memória RAM
	*	Tem identificador(nome da variável)
	*	Tem seu tipo
	*	Tem algo armazenado dentro dele ou seja o endereço de memória de outra variável.
	*
	* Declarando Pinteiro:
	*	int *ptr;
	*	double *ptr;
	*	char *ptr;
	*/

	int* ptr;
	int numero = 105;
	/*
	* Nesta parte estamos colocando na memória o endereço de memória das variáveis.
	*/
	std::cout << "Endereço de número: " << &numero << std::endl;
	std::cout << "Endereço de ptr: " << &ptr << std::endl;
}