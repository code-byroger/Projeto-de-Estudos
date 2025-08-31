#include "Funcao.h"

void referencia::Pratica()
{
	/*
	* Diferencia entre ponteiro e referencia
	*	Ponteiro
	*		É uma variável que guarda dentro dela um endereço de memória
	*	Referência:
	*		É um alias, apelido que se refere a outra variável
	*/
	int numero{ 1025 };
	int numero2{ 2024 };
	int* ptr = &numero;
	//Após a criação da referencia, temos que atribui-la logo na sua criação
	int& refnum{ numero2 }; //é o mesmo que int &  refnum = numero2
	//Podemos alterar o valor do referenciado apenas com o nome da referência sem precisar do *
	refnum = 5644;
	*ptr = 4048;
	std::cout << "Valor de Número: " << *ptr << "\n";
	//No ciclo de vida de um ponteiro podemos reatribuir, colocar um novo endereço, fazendo apontar para outra variável.

	ptr = &numero2;
	*ptr = numero + 2000;
	std::cout << "Valor de número2: " << *ptr << "\n";
}