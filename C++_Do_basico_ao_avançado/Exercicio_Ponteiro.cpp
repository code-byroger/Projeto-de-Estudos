#include "Funcao.h"

void Eponteiro()
{
	/*
	* Crie uma variável de nome  Numero do tipo inteiro e valor inicial a 234;
	*/
	int Numero{ 234 };
	std::cout << "Valor de número antes da atribuição: " << Numero << "\n";
	std::cout.fill('-'); // preenche o espaço com -
	std::cout.width(50); // coloca 50 espaços no inicio do próximo cout
	std::cout << "-\n";

	/*
	* Crie um ponteiro de nome Ponteiro capaz de apontar para uma variável do tipo inteiro
	*/
	int* Ponteiro{ nullptr };
	/*
	* Troque o valor de número para 1456 usando Ponteiro
	*/
	Ponteiro = &Numero;
	*Ponteiro = 1456;
	/*
	* Coloque o valor de número na tela usando Ponteiro
	*/
	std::cout << "Valor de número usando Ponteiro: " << *Ponteiro << "\n";
	std::cout.fill('-'); // preenche o espaço com -
	std::cout.width(50); // coloca 50 espaços no inicio do próximo cout
	std::cout << "-\n";
	/*
	* Mostre o endereço da memória RAM em que estão carregados, alocados as variáveis Ponteiro e Número
	*/
	std::cout << "Endereço de memória de número: " << &Numero << "\n";
	std::cout << "Endereço de memória de Ponteiro: " << &Ponteiro << "\n";
	std::cout.fill('-'); // preenche o espaço com -
	std::cout.width(50); // coloca 50 espaços no inicio do próximo cout
	std::cout << "-\n";
	/*
	* Crie outro ponteiro de noem OutroPtr
	*/
	int *OutroPtr{ nullptr };
	/*
	* Faça OutroPtr apontar para a mesma variável que ptr aponta
	*/
	OutroPtr = Ponteiro;
	/*
	* Usando Ponteiro some 200 ao valor contido em Numero
	*/
	*Ponteiro += 200;
	/*
	* Usando OutroPtr coloque na tela o valor de Número
	*/
	std::cout << "Valor de Número utilizando Outroptr: " << *OutroPtr << std::endl;
	std::cout.fill('-'); // preenche o espaço com -
	std::cout.width(50); // coloca 50 espaços no inicio do próximo cout
	std::cout << "-\n";
}