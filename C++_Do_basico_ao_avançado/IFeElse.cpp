#include "Funcao.h"

void IfeElse()
{
	/*
	* If (se)
	*	Permite que você tome uma decisão quando certas condições forem atendidas.
	*	Fomato:
	*		if(condição)
				{
					Instruções
				}
		 Se a condição for verdadeira, as instruções dentro do bloco if serão executadas. Se a condição for falsa, o bloco if será ignorado.
		 A condições em instruções if são comumente formadas com o uso de operadoras (==, !=, <, >, <=, >=) o resultado do usso desses operadores é um valor booleano (verdadeiro ou falso).
	* 
	* Else (senão)
	*	É o desvio condicional que permite que você execute um bloco de código quando a condição do if não for atendida.
	* 
	*/
	int idade{ 0 };

	std::cout << "Informe a sua idade: ";
	std::cin >> idade;
	if (idade < 18) {
		std::cout << "Você é menor de idade. " << std::endl;
	}
	else {
		std::cout << "Você é maior de idade. " << std::endl;
	}


}