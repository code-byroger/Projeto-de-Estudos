#include "Funcao.h"

void mostrarVetor(int array[], int tamVetor);
void alterarVetor(int array[], int tamVetor);

void ponteiros::arrayeponteiros()
{
	int vetor[5] = { 1, 2, 3, 4, 5 };
	int tam = std::size(vetor);

	std::cout << "Tamanho do vetor: " << tam << "\n";
	std::cout << "\t Vetor Original\n";
	std::cout << "--------------------------\n";
	mostrarVetor(vetor, tam);
	alterarVetor(vetor, tam);
	std::cout << "--------------------------\n";
	std::cout << "\t Vetor Alterado\n";
	mostrarVetor(vetor, tam);
	/*
	* Assim que enviamos um vetor para uma função, estamos enviando o endereço de memória do primeiro elemento do vetor.
	* Seria o mesmo que  &vetor[0]
	*/

}

void mostrarVetor(int array[], int tamVetor)
{
	
	for(int i = 0; i < tamVetor; i++)
	{
		std::cout << "Valor do vetor [" << i << "] = " << array[i] << "\n";
	}
}

void alterarVetor(int array[], int tamVetor)
{
	for (int i = 0; i < tamVetor; i++)
	{
		array[i] = array[i] * 2; 
	}
}
