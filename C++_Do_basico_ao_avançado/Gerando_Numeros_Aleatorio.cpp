#include "Funcao.h"
//Bibliotecas para gerar números aleatório
#include <cstdlib>
#include <iostream>
void GerandoNumerosAleatorio()
{
	/*
	* Podemos usar números aleatórios podemos usar as bibliotecas <cstdlib> e <ctime>, veja um exemplo.
	*/
	srand((unsigned)time(0));
	int randomNumber = rand();
	std::cout << randomNumber << std::endl;

	/*
	* Também podemos gerar um valor aleatório a partir de um intervalo exclusivo usando % (operador de módulo). Este operador permite definir o valor máximo que pode ser gerado.
	*/
	std::cout << "========================\n";
	std::cout << "-------Gerando número aparte de um intervalo----\n";
	/*
	* No exemplo abaixo foi pedido para que gerasse um número aleatorio de 1 até 35 em 10 linhas
	*/
	srand((unsigned)time(0));
	int NumerosAleatorio;
	for (int i = 0; i < 10; i++)
	{
		NumerosAleatorio = (rand() % 35) + 1;
		std::cout << NumerosAleatorio << std::endl;
	}
}