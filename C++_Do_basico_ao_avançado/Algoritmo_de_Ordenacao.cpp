#include "Funcao.h"

void BublleSort();
void InsertionSort();
void SelectionSort();
void vetoresArray::Algoritmo_Ordenado()
{
	int decisao{ 0 };
	do
	{
		std::cout << "1. BublleSort\n";
		std::cout << "2. InsertionSort\n";
		std::cout << "3. SelectionSort\n";
		std::cout << "4. Sair\n";
		std::cout.fill('-');
		std::cout.width(30);
		std::cout << "-\n";
		std::cout << "Decisão: ";
		std::cin >> decisao;
		switch (decisao)
		{
		case 1:
			system("cls");
			std::cout << "Bublle Sort\n";
			std::cout.fill('-');
			std::cout.width(30);
			std::cout << "-\n";
			BublleSort();
			std::this_thread::sleep_for(std::chrono::seconds(6));
			system("cls");
			break;
		case 2:
			system("cls");
			std::cout << "Insertion Sort\n";
			std::cout.fill('-');
			std::cout.width(30);
			std::cout << "-\n";
			InsertionSort();
			std::this_thread::sleep_for(std::chrono::seconds(6));
			system("cls");
			break;
		case 3:
			system("cls");
			std::cout << "Insertion Sort\n";
			std::cout.fill('-');
			std::cout.width(30);
			std::cout << "-\n";
			SelectionSort();
			std::this_thread::sleep_for(std::chrono::seconds(6));
			system("cls");
			break;
		default:
			break;
		}
	} while (decisao != 4);
}

void BublleSort()
{
	/*
	* Ordena os dados através de trocas sucessivas de dados.
	* Seu funcionamento é da seguinte forma:
	*	Percorre o vetor do início ao fim várias vezes, a procura de elementos que sejam maiores que o seu sucessor, se o algoritmo achar um elemento nesta situação ele inverte os elementos.
	*	Ex:
	*		5,	1,	8,	3,	9,	2
	*		1,	5,	8	3,	9,	2
	*		1,	5,	3,	8,	9,	2
	*		1,	3,	5,	8,	2,	9
	*		1,	3,	5,	2,	8,	9
	*		1,	3,	2,	5,	8,	9
	*		1,	2,	3,	5,	8,	9 ->Vetor ordenado
	*/
	int vetor[6]{ 5,1,8,3,9,2 };
	int aux;

	std::cout << "------Vetor antes de ordenado------\n";
	std::cout << "Vetor: ";
	for (int i = 0; i < 6; i++)
	{
		std::cout << vetor[i] << ", ";

	}
	std::cout << "\n";
	std::cout.fill('-');
	std::cout.width(30);
	std::cout << "-\n";
	
	std::cout << "------Vetor depois de ordenado------\n";

	//Algoritmo de ordenação 
	for (int i = 0; i < 6; i++)
	{
		for (int j = 0; j < 5; j++)
		{
			if (vetor[j] > vetor[j + 1])
			{
				aux = vetor[j];
				vetor[j] = vetor[j + 1];
				vetor[j + 1] = aux;
			}
		}
	}
	//Imprimindo o array
	std::cout << "Vetor: ";
	for (int i = 0; i < 6; i++)
	{
		std::cout << vetor[i] << ", ";

	}


}

void InsertionSort()
{
	/*
	* É um algoritmo que ordena os dados por meio de inserções sucessivas
	*Seu funcionamento é da seguinte forma
	*	Percorre o vetor da segunda posição até a ultima
	*	Em cada rodada, ela procura a posição correta entre os elementos que estão antes da posição atual.
	*	Ex:
	*		4,	3,	2,	1
	*		3,	4,	2,	1 -> Interação A
	*		3,	2,	4,	1 - Interação B
			2,	3,	4,	1
			2,	3,	1,	4 - Interação C
			2,	1,	3,	4
			1,	2,	3,	4 - Interação Final
	*/
	int vetor[5]{ 4,3,2,1 };
	int aux;
	std::cout << "------Vetor antes de ordenado------\n";
	std::cout << "Vetor: ";
	for (int i = 0; i < 5; i++)
	{
		std::cout << vetor[i] << ", ";
	}
	std::cout << "\n";
	std::cout.fill('-');
	std::cout.width(30);
	std::cout << "-\n";

	std::cout << "------Vetor depois de ordenado------\n";
	//Ordenação de vetor
	for (int i = 0; i < 4; i++)
	{
		for (int j = i + 1; j > 0; j--)
		{
			if (vetor[j] < vetor[j - 1])
			{
				aux = vetor[j];
				vetor[j] = vetor[j - 1];
				vetor[j - 1] = aux;
			}
		}
	}

	//Imprimindo na tela o vetor ordenado
	std::cout << "Vetor: ";
	for (int i = 0; i < 5; i++)
	{
		std::cout << vetor[i] << ", ";
	}
}

void SelectionSort()
{
	/*
	* Slection Sorte é mais uma forma de ordenação criada
	* Sua funcionalidade é da seguinte forma
	*	Percorre todo o vetor, procurando o menor item do vetor
	*	Assim que encontrar troca o menor item com a primeira posição, apartir dai o vetor esta ordenado
	*	Depois procura o menor elemento da segund aposição, e troca do segundo item do vetor e assim por diante até o ultimo item(o vetor já está ordenado.)
	*	Ex:
	*		8,	5,	7,	1,	9,	3
	*		1,	5,	7,	8,	9,	3
	*		1,	3,	7,	8,	9,	5
	*		1,	3,	5,	8,	9,	7
	*		1,	3,	5,	7,	9,	8
	*		1,	3,	5,	7,	8,	9 - Vetor ordenado
	*/
	int vetor[6]{ 8,5,7,1,9,3 };
	

	std::cout << "------Vetor antes de ordenado------\n";
	std::cout << "Vetor: ";
	for (int i = 0; i < 6; i++)
	{
		std::cout << vetor[i] << ", ";
	}
	std::cout << "\n";
	std::cout.fill('-');
	std::cout.width(30);
	std::cout << "-\n";

	std::cout << "------Vetor depois de ordenado------\n";
	//menor = Grava o menor elemento atual
	//posicao = Grava a posição de onde estar o menor elemento
	int posicao, menor, aux;
	//troca = Informa ao sistema se precisa haver troca ou não
	bool troca;
	//Ordenação de vetor
	/*
	* No primeiro for, conta quantas vezes irá percorer o vetor completo
	*/
	for (int i = 0; i < 5; i++)
	{
		//Iniciando o loop amarzenamos o primeiro elemento na variável menor
		menor = vetor[i];
		//Logo após passamos a primeira posição do vetor a variável posicao
		posicao = i;
		//Aqui informamos que não houve troca ainda
		troca = false;
		//No segundo for irá varrer os elementos que não foi verificado começando no primeiro index do vetor + 1 (começa no 1 para frente
		for (int j = i + 1; j < 6; j++)
		{
			//Aqui colocamos uma estrutura condicional if, verificando se o primeiro valor de j é menor que o valor de i que foi armazenado na variável menor
			if (vetor[j] < menor)
			{
				//Se foi, salva o número de j na variável
				menor = vetor[j];
				//Passa a posição do primeiro elemeneto verificado de j
				posicao = j;
				//e informa que houve uma troca
				troca = true;
			}
		}
		//Antes de voltar tudo novamento, verificamos se houve troca, se troca for igual a true
		if (troca)
		{
			//Gravamos o elemento da primeira posição na variável aux
			aux = vetor[i];
			// informo que o menor elemento da primeira posição é o menor
			vetor[i] = menor;
			//e por fim informo que a posição do menor elemento recebe o auxiliar
			vetor[posicao] = aux;
		}
	}

	//Imprimindo na tela o vetor ordenado
	std::cout << "Vetor: ";
	for (int i = 0; i < 6; i++)
	{
		std::cout << vetor[i] << ", ";
	}
}
