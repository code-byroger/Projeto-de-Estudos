#include "Funcao.h"
#include <iostream>
#include <iomanip>
#include <string>
#include <cstdlib>
#include <ctime>
#include <thread>
#include <chrono>

// Structs
struct Data {
	int dia, mes, ano;
};

struct Endereco {
	std::string rua;
	int numero;
	std::string bairro;
	std::string cidade;
	std::string estado;
};

struct Pessoa {
	std::string nome;
	int cadastro;
	Data dataNascimento;
	Endereco endereco;
};

// Prototipos
void Exibir(Pessoa* pessoa, int n);
void Cadastrar(Pessoa* pessoa, int n);
bool CodigoRepetido(Pessoa* pessoa, int atualIndex);

// Função principal
void structs::Structaninhadas() {
	int quantidade;
	std::cout << "Informe a quantidade de pessoas que será cadastrada: ";
	std::cin >> quantidade;
	std::cin.ignore();
	system("cls");

	Pessoa* pessoa = new Pessoa[quantidade];
	srand(static_cast<unsigned int>(time(nullptr))); // inicializa semente do rand()

	int opcao;
	do {
		std::cout << "\t\tMENU\n";
		std::cout << "--------------------------------\n";
		std::cout << "1. Cadastrar\n";
		std::cout << "2. Exibir\n";
		std::cout << "3. Sair\n";
		std::cout << "--------------------------------\n";
		std::cout << "O que deseja fazer: ";
		std::cin >> opcao;
		std::cin.ignore();

		switch (opcao) {
		case 1:
			system("cls");
			Cadastrar(pessoa, quantidade);
			std::this_thread::sleep_for(std::chrono::seconds(3));
			system("cls");
			break;
		case 2:
			system("cls");
			Exibir(pessoa, quantidade);
			std::this_thread::sleep_for(std::chrono::seconds(6));
			system("cls");
			break;
		case 3:
			break;
		default:
			std::cout << "Opção inválida!\n";
			break;
		}
	} while (opcao != 3);

	// Liberação de memória
	std::string decisao;
	std::cout << "Deseja apagar os dados? (sim/nao): ";
	std::cin >> decisao;
	system("cls");

	if (decisao == "sim" || decisao == "Sim") {
		delete[] pessoa;
		std::cout << "Memória liberada com sucesso!\n";
	}
	else {
		std::cout << "Aviso: memória ainda está alocada.\n";
	}
}

void Cadastrar(Pessoa* pessoa, int n) {
	std::cout << "\tCADASTRO DE PESSOAS\n";
	std::cout << std::setfill('-') << std::setw(30) << "-" << std::endl;

	for (int i = 0; i < n; i++) {

		std::cout << "\n----- CADASTRO " << (i + 1) << " PESSOA ------\n";
		
		std::cout << "Nome: ";
		std::getline(std::cin, pessoa[i].nome);
		std::cout << "Rua: ";
		std::getline(std::cin, pessoa[i].endereco.rua);
		
		std::cout << "Bairro: ";
		std::getline(std::cin, pessoa[i].endereco.bairro);

		std::cout << "Número: ";
		std::cin >> pessoa[i].endereco.numero;
		std::cin.ignore();
		std::cin.ignore();
		std::cout << "Cidade: ";
		std::getline(std::cin, pessoa[i].endereco.cidade);

		std::cout << "Estado: ";
		std::getline(std::cin, pessoa[i].endereco.estado);

		std::cout << "Informe o dia do nascimento: ";
		std::cin >> pessoa[i].dataNascimento.dia;

		std::cout << "Informe o mês do nascimento: ";
		std::cin >> pessoa[i].dataNascimento.mes;

		std::cout << "Informe o ano do nascimento: ";
		std::cin >> pessoa[i].dataNascimento.ano;
		std::cin.ignore();

		// Gerando código aleatório e verificando duplicação
		do {
			pessoa[i].cadastro = rand() % 100;
		} while (CodigoRepetido(pessoa, i));

		std::cout << "Código gerado: " << pessoa[i].cadastro << "\n";
	}
}

void Exibir(Pessoa* pessoa, int n) {
	std::cout << "\tPESSOAS CADASTRADAS\n";
	std::cout << "----------------------------------------\n";

	for (int i = 0; i < n; i++) {
		std::cout << "----- PESSOA " << (i + 1) << " ------\n";
		std::cout << "Código: " << pessoa[i].cadastro << "\n";
		std::cout << "Nome: " << pessoa[i].nome << "\n";
		std::cout << "Endereço: " << pessoa[i].endereco.rua << ", "
			<< pessoa[i].endereco.numero << ", "
			<< pessoa[i].endereco.bairro << ", "
			<< pessoa[i].endereco.cidade << " - "
			<< pessoa[i].endereco.estado << "\n";
		std::cout << "Data de Nascimento: "
			<< pessoa[i].dataNascimento.dia << "/"
			<< pessoa[i].dataNascimento.mes << "/"
			<< pessoa[i].dataNascimento.ano << "\n\n";
	}
}

// Verifica se o código já foi atribuído anteriormente
bool CodigoRepetido(Pessoa* pessoa, int atualIndex) {
	for (int j = 0; j < atualIndex; j++) {
		if (pessoa[atualIndex].cadastro == pessoa[j].cadastro)
			return true;
	}
	return false;
}
