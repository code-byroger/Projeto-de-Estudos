#include "Funcao.h"

//Prototipo
int busca_linear(int numeroProcurado, int tamanho, int vet[]);
int busca_binaria(int numeroProcurado, int tamanho, int vet[]);

void vetoresArray::Busca_vetores()
{
	/*
	* Um algoritmo de busca serve para procurar algum valor/texto que está armazenado no vetor
	* 
	* Existe duas forma de busca linear e binário
	* 
	* Busca Linear(ou Sequencial)
	*	Consiste em varrer o vetor do inicio ao fim(ou do fim ao inicio), parando o processo caso (I) o valor for encontrado e (II) caso o valor não for encontrado.
	*/
	//Exemplo de busca linear
	

	int vetor[5]{ 0 };
	int tamanho = sizeof(vetor) / sizeof(vetor[0]);
	int numeroProcurado;

	//Loop para armazenar no vetor
	for (int i = 0; i < 5; i++)
	{
		std::cout << "Informe o " << (i + 1) << " Número: ";
		std::cin >> vetor[i];
	}
	std::cout << "-----------------------------------\n";

	std::cout << "Informe o número desejado para saber sua posição: ";
	std::cin >> numeroProcurado;

	int index = busca_linear(numeroProcurado, tamanho, vetor);

	if (index != -1)
	{
		std::cout << "Valor encontrado na posição " << index << " Do vetor!" << std::endl;
	}
	else  
	{
		std::cout << "Percorri o vetor e não encontrei o valor desejado!" << std::endl;
	} 

	/*
	* Alem da busca  da busca linear também tem a busca binária, essa busca é projetada para
	* Não precisar varrer o vetor por inteiro durante a execução, ela procura apenas os valores próximos do valor que deseja busca, porém a sua lista tem que estar ordenada.
	*
	*/
	std::cout << "Busca Binaria\n" << std::endl;
	int dir = busca_binaria(numeroProcurado, tamanho, vetor);

	if (dir != -1) {
		std::cout << "Elemento encontrado no índice: " << dir << std::endl;
	}
	else {
		std::cout << "Elemento não encontrado no array." << std::endl;
	}

}

int busca_linear(int numeroProcurado, int tamanho, int vet[])
{
	for (int k = tamanho - 1; k >= 0; k--)
	{
		if (vet[k] == numeroProcurado)
		{
			return k;
		}
	}
	return -1;
}

int busca_binaria(int numeroProcurado, int tamanho, int vet[])
{
	int esquerda, direita, meio;
	esquerda = -1;
	direita = tamanho;
	while (esquerda < (direita - 1))
	{
		meio = (esquerda + direita) / 2;
		if (vet[meio] < numeroProcurado)
		{
			esquerda = meio;
		}
		else {
			direita = meio;
		}
	}
	return direita;
}

/*
* Existe também uma forma de percorrer o vetor do inicio até o final, como mostra o exemplo acima
int busca_linear(int numeroProcurado, int tamanho, int vet[])
{
	for (int i = 0; i < tamanho; i++)
	{
		if (vet[i] == numeroProcurado)
		{
			return i;
		}
	}
	return -1;
}
*/