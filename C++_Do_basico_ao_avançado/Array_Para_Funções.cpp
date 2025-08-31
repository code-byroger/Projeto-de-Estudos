#include "Funcao.h"

void MostrarVetor(int array[], int tamanhovetor);
void vetoresArray::Array_para_Funcao()
{
	int vetor[]{ 1, 2, 3, 4, 5 };
	//Para enviar um vetor para uma função, basta passar o nome do vetor como parâmetro
	MostrarVetor(vetor, 5);
	//Porém temos que mandar o tamanho do vetor também, pois a função não sabe o tamanho do vetor, então temos que informar o tamanho do vetor para a função
}

//Para receber um vetor como parâmetro em uma função, basta colocar o tipo do nome do vetor e [] 
void MostrarVetor(int array[], int tamanhovetor)
{
	for(int i = 0; i < tamanhovetor; i++)
	{
		std::cout << "Valor do vetor na posição " << i << " é: " << array[i] << std::endl;
	}
}
