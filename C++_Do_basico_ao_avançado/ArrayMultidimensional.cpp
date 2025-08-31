#include "Funcao.h"

void vetoresArray::Array_Multidimensional()
{
	/*
	* Declarando um array multidimensional
	*	Tipo Nome[linhas][colunas];
	*	Exemplo:
	*		int garagem[3][2];
	*	Reperesentação grafica:
	*			Colunas
	* 
				1	2
	*		1	-	-
	*Linhas	2	-	-
	*		3	-	-
	* Inicializando um array multidimensional
	*	int garagem[3][2] = { {1,2}, {3,4}, {5,6};
	* 
	* Imprindindo um array multidimensional
	*	Para imprimir um array multidimensional, utilizamos dois loops aninhados, onde o primeiro loop percorre as linhas e o segundo loop percorre as colunas.
	*	Exemplo:
	*		for (int i = 0; i < 3; i++)
	*		{
	*			for (int j= 0; j < 2; j++)
	*			{
	*				std::cout << garagem[i][j] << " ";
	*			}
	*		}
	*/

	//Declaração de uma variável matriz multidimensional de 5 linhas e 5 colunas
	int matriz[5][5];
	
	//for para atribuição de valores a matriz
	//Loop para linhas
	for (int i = 0; i < 5; i++)
	{
		//Loop para colunas
		for (int j = 0; j < 5; j++)
		{
			//Aqui foi utilizado o operador relacional para comparar os valores de i e j, onde se i for menor que j, será impresso 1.
			if (i < j)
			{
				matriz[i][j] = 1; // Atribui 1 à posição [i][j] da matriz

			}
			//se i for igual a j, será impresso 0.
			else if (i == j)
			{
				matriz[i][j] = 0; // Atribui 0 à posição [i][j] da matriz
			}
			//se i for maior que j, será impresso -1.
			else
			{
				matriz[i][j] = -1; // Atribui -1 à posição [i][j] da matriz
			}
			{

			}
		}// Fim do loop para colunas
	}// Fim do loop para linhas

	//imprimindo a matriz

	for (int i = 0; i < 5; i++)
	{
		for (int j = 0; j < 5; j++)
		{
			if (i < j)
			{
				std::cout << matriz[i][j] << " "; // Imprime 1
			}
			else if (i == j)
			{
				std::cout << matriz[i][j] << " "; // Imprime 0
			}
			else
			{
				std::cout << matriz[i][j] << " "; // Imprime -1
			}
		} // Fim do loop para colunas
		std::cout << "\n"; // Pula para a próxima linha após imprimir todas as colunas de uma linha

	} // Fim do loop para linhas
}