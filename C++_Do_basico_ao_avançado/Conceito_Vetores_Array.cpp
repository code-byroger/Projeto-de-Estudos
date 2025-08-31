#include "Funcao.h"

/*
* Crie um programa um progrma que receba o nome do aluno, suas 5 notas e depois mostre a média desta notas
*/
/*
	* Oque é Array
	*	É uma coleção de elementos do mesmo tipo logo é uma variável composta
	*	Cada elemento pode ser acessado individualmente.
	*	Todos elementos devem ter o mesmo tipo
	*/
	/*
	* Oque é um vetor
	*	Se esse tipo de variável é unidimensional chamamos de vetores ou arrays
	*	Se for a parte de duas Dimensões chamamos de Matrizes
	*		Ex: Matriz[3][2]
	*				   0 1
					0  | |
					1  | |
					2  | |
	*			Três linhas por duas colunas
	*	Vetores é uma variável composta homogênea unidimensional formada por uma sequencia de variáveis, todas com o mesmo tipo e o mesmo nome, vetores são alocados de forma contígua(sequencialmente na memória - endereço do lado do outro)
	*/
	/*
	* Matriz
	*	É uma variável composta homogênea multidimensional, formada por variáveis, todas do mesmo dados e como o mesmo nome
	*/
void vetoresArray::conceito()
{
	
	float nota[5]{ 0, 1, 2, 3,4 };
	std::string nome;
	
	std::cout << "Digite o nome do aluno: ";
	std::cin >> nome;

	for (int i = 0; i < 5; i++)
	{
		std::cout << "Digite a " << i + 1 << "nota: ";
		std::cin >> nota[i];

	}

	std::cout << "Aluno: " << nome << "\n";
	for (int i = 0; i < 5; i++)
	{
		std::cout << "Nota: " << i + 1 << ": " << nota[i] << std::endl;
	}
}