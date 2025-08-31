#include "Funcao.h"
#include <iomanip>

struct Aluno
{
	std::string nome;
	std::string curso;
	int matricula;
	double mensalidade;
};

//Passagem de argumento via ponteiro
//Nesse caso criamos uma versão sobrecarregada da função ExibirDados e ModificarDados que recebe um ponteiro para a estrutura Aluno, que é capaz de apontar para uma variável
void ExibirDados(Aluno* dado);
void mod(Aluno* dado);

// Passagem de argumento via referência
// 
//Protótipos das funções
void ExibirDados(Aluno &dado);
void ModificarDados(Aluno& dado);

void structs::StructParaFuncao()
{
	int opcao = 0;
	// Criando um objeto Aluno na heap
	Aluno* Aluno02 = new Aluno;
	// Criando um objeto Aluno na stack
	Aluno aluno = { "Rogério Santos", "Engenharia de software", 1, 458.9 };

	do {
		std::cout << "**********MENU STRUCTS**********\n";
		std::cout << "1. Passagem de argumento via ponteiro\n";
		std::cout << "2. Passagem de argumento via referência\n";
		std::cout << "3. Sair\n";
		std::cout << "Escolha uma opção: ";
		std::cin >> opcao;
		switch (opcao)
		{
		case 1:
			system("cls");
			std::cout << "**********PASSAGEM DE ARGUMENTO VIA PONTEIRO**********\n";
			std::cout << "Antes da modificação:\n";
			ExibirDados(&aluno);
			mod(&aluno);
			std::cout << "\nApós a modificação:\n";
			// Exibindo os dados do aluno após a modificação
			ExibirDados(Aluno02);
			break;
		case 2:
			std::cout << "**********PASSAGEM DE ARGUMENTO VIA REFERÊNCIA**********\n";
			// Exibindo os dados do aluno
			std::cout << "Antes da modificação:\n";
			ExibirDados(aluno);

			ModificarDados(aluno);
			std::cout << "\nApós a modificação:\n";
			// Exibindo os dados do aluno após a modificação
			ExibirDados(aluno);
			break;
		default:
			break;
		}


	} while (opcao != 3);
	//Passagem de argumentos via ponteiro
	
	//Agora o objeto está na memória heap, e não mais na stack
	

	//Passagem de argumento via referência
	
}

//Função por ponteiro
void ExibirDados(Aluno* dado)
{
	std::cout << "**********DADOS DO ALUNO**********\n";
	std::cout << "Nome: " << dado->nome << "\n";
	std::cout << "Curso: " << dado->curso << "\n";
	std::cout << "Matrícula: " << dado->matricula << "\n";
	std::cout << "Mensalidade: R$ " << std::fixed << std::setprecision(2) << dado->mensalidade << "\n";
	std::cout << "**********************************\n";
}

void mod(Aluno* dado)
{
	dado->nome = "xaiane manuela";
	dado->curso = "Administração";
	dado->matricula = 2;
	dado->mensalidade = 500.0;
}

//Função por referência
void ExibirDados(Aluno &dado)
{
	std::cout << "**********DADOS DO ALUNO**********\n";
	std::cout << "Nome: " << dado.nome << "\n";
	std::cout << "Curso: " << dado.curso << "\n";
	std::cout << "Matrícula: " << dado.matricula << "\n";
	std::cout << "Mensalidade: R$ " << std::fixed << std::setprecision(2) << dado.mensalidade << "\n";
	std::cout << "**********************************\n";

}

void ModificarDados(Aluno& dado)
{
	dado.nome = "xaiane manuela";
	dado.curso = "Administração";
	dado.matricula = 2;
	dado.mensalidade = 500.0;

}
