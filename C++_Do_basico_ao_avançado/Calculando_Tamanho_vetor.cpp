#include "Funcao.h"
#include <array>
void mostrartamanho(int array[], int tam);


void vetoresArray::calculando_tamanho_vetor() 
{
	int vetor[]{ 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };

	//Sizeof retorna o tamanho em byte do tanabho de  um vetor ou tipo, logo sizeof(vetor) retorna o tamanho em byte do vetor multiplicado pelo tamanho do seu tipo, porém para saber o tamanho exetor dividos o tamanho do vetor pelo tamanho do tipo de dado que ele armazena, ou seja, sizeof(vetor) / sizeof(int) retorna o tamanho do vetor em número de elementos.
	int tam = sizeof(vetor) / sizeof(int);
	std::cout << "Tamanho do vetor: " << tam << " bytes" << std::endl;
	std::cout.fill('-');
	std::cout.width(30);
	std::cout << "-\n";
	std::cout << "Sizeof(vetor) / sizeof(int) = \n"; 
	mostrartamanho(vetor, tam);  
	std::cout.fill('-');
	std::cout.width(30);
	std::cout << "-\n";

	//Também podemos utilizar o operador std::size() para obter o tamanho do vetor, sem precisar dividir o tamanho do vetor pelo tamanho do tipo de dado que ele armazena.
	tam = std::size(vetor);
	std::cout << "Tamanho do vetor: " << tam << " bytes" << std::endl;
	std::cout.fill('-');
	std::cout.width(30);
	std::cout << "-\n";
	std::cout << "std::size(vetor) = \n";
	mostrartamanho(vetor, tam);
}

void mostrartamanho(int array[], int tam)
{
	for (int i = 0; i < tam; i++)
	{
		std::cout << "valor [" << i << "] = " << array[i] << std::endl;
	}
}
