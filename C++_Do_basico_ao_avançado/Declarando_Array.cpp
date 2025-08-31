#include "Funcao.h"

void vetoresArray::declarando_array()
{
	/*
	* Para declara o Array usamos a seguinte sintaxe
	*	<tipo> <nome do Array>[Quantidade De Elemento];
	*	double nota[5]
	*Usando Array
	*	Nome do Array[índice] = valor
	*	float nota[5];
	*	nota[2] = 10.0
	*/
	//Aqui foi criado uma variável de nome notas com 5 compartimentos
	float nota[5]{ 0.0f, 1.0f, 2.0f, 3.0f, 4.0f };
	float media{ 0.0f }, soma{ 0.0f };
	//Aqui no for, o i irá de zero até 4, percorrendo os 4 elementos do vetor
	for (int i = 0; i < 5; i++)
	{
		std::cout << "Digite a nota: " << i + 1 << ": ";
		std::cin >> nota[i];
		//Agora precisamos de uma variável acumladora para realizar o calculo das notas
		soma = soma + nota[i];

	}

	media = soma / 5;
	std::cout << "Media: " << media << std::endl;


}
