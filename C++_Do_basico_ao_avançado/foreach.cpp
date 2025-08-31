#include "Funcao.h"

void vetoresArray::foreach()
{
	/*
	* For each é uma forma mais otimizada de percorrer(iterar) por elementos de um array.
	*	Declaração:
	*		int array[] = {1, 2, 3, 4, 5};
	*	Iterando com for each:
	*		for(int array: Arrays)
	*		{
	*			std::cout << array << " \n";
	*		}
	* É bem comum o uso da palavra reservada auto, que permite que o compilador deduza automaticamente por ele levando em consideração o tipo de variável contida no array.
	*/
	int array[] = { 1, 2, 3, 4, 5 };
	
	for (int lista : array)
	{
		std::cout << lista << " \n";
		
	}
	
	/*
	* Agora que sabemos como utilizar o for each, vamos ver um exemplo prático de como podemos utilizar essa estrutura de repetição para percorrer um array e realizar uma operação em cada elemento.
	*	Crie um elemento de array inicializando com valores inteiros 1998, 2001, 2005, 2010, 2015, 2020.
	*	Percorra o array utilizando o for each e imprima cada elemento do array.
	*/

	int anos[] = { 1998, 2001, 2005, 2010, 2015, 2020 };

	for (auto Anos: anos)
	{
		std::cout << Anos << " \n";
	}
}