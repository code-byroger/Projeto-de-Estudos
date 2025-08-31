#include "Funcao.h"

/*
* Crie um programa que receba os dados: id, titulo, autor, editora, ano e coloque na tela usando struct.
*/

struct Livro {
	int id;
	int ano;
	std::string titulo;
	std::string autor;
	std::string editora;
	void exibir() const
	{
		std::cout << "--------------------------\n";

		std::cout << "ID: " << id << "\n";
		std::cout << "Título: " << titulo << "\n";
		std::cout << "Autor: " << autor << "\n";
		std::cout << "Editora: " << editora << "\n";
		std::cout << "Ano: " << ano << "\n";
		std::cout << "--------------------------\n";

	}
	void exibirlivros(Livro livros[], int tamanho) const
	{
		for (int i = 0; i < tamanho; i++)
		{
			std::cout << "--------------------------\n";
			std::cout << "Livro " << i + 1 << ":\n";
			std::cout << "ID: " << livros[i].id << "\n";
			std::cout << "Título: " << livros[i].titulo << "\n";
			std::cout << "Autor: " << livros[i].autor << "\n";
			std::cout << "Editora: " << livros[i].editora << "\n";
			std::cout << "Ano: " << livros[i].ano << "\n";
			std::cout << "--------------------------\n";
		}
	}
};
void structs::Cadastrolivro()
{
	Livro Sertilanges;
	std::cout << "Digite o Código do Livro: ";
	std::cin >> Sertilanges.id;
	std::cout << "Digite o Título do Livro: ";
	//ignore() é usado todas as vezes que vamos usar getline() após cin, para limpar o buffer de entrada e evitar problemas com a leitura de strings.
	std::cin.ignore(); // Limpa o buffer de entrada
	std::getline(std::cin, Sertilanges.titulo);
	std::cout << "Digite o Autor do Livro: ";

	std::getline(std::cin, Sertilanges.autor);
	std::cout << "Digite a Editora do Livro: ";
	std::getline(std::cin, Sertilanges.editora);

	std::cout << "Digite o Ano do Livro: ";
	std::cin >> Sertilanges.ano;

	Sertilanges.exibir();
	std::cout << "Livro cadastrado com sucesso!\n";
	std::cout << "--------------------------\n";

	//Utilizando vetores para armazenar vários livros

	Livro livro[3];

	//Cadastrando os livros
	for (int i = 0; i < 3; i++)
	{
		std::cout << "--------------------------\n";
		std::cout << "Digite o Código do " << i + 1 << " Livro: ";
		std::cin >> livro[i].id;
		std::cout << "Digite o Título do " << i + 1 << " Livro: ";
		std::cin.ignore(); // Limpa o buffer de entrada
		std::getline(std::cin, livro[i].titulo);
		std::cout << "Digite o Autor do " << i + 1 << " Livro: ";
		std::getline(std::cin, livro[i].autor);
		std::cout << "Digite a Editora do " << i + 1 << " Livro: ";
		std::getline(std::cin, livro[i].editora);
		std::cout << "Digite o Ano do " << i + 1 << " Livro: ";
		std::cin >> livro[i].ano;
		std::cout << "--------------------------\n";

	}

	std::cout << "--------------------------\n";
	std::cout << "Livros cadastrados com sucesso!\n";
	std::cout << "--------------------------\n";

	livro[0].exibirlivros(livro, 3);

}