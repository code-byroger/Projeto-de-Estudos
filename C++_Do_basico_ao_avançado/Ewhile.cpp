#include "Funcao.h"

void Ewhile()
{
	/*
	* Desenvolver um programa que coloque na tela os números de 0 a 50;
	*/

	int numero = 0;

	while (numero <= 50)
	{
		std::cout << numero << std::endl;
		numero++;
	}
	std::cout << "===============================\n";
	/*
	* Desenvolver um programa que coloque na tela os números pares e impares de 0 a 50;
	*/
	int numero2 = 0;

	while (numero2 <= 50)
	{
		if ((numero2 % 2) == 0) 
		{
			std::cout << "Par: " << numero2 << " ";
			
		}
			
		else {
			std::cout << "Impar: " << numero2 << std::endl;
		}
			
		numero2++;
		
	}
}