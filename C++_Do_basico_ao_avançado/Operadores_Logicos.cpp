#include "Funcao.h"
//Bibiliotecas para demorar o tempo de execução do programa
#include <chrono>
#include <thread>

//Prototipos de funções
void And();
void Or();
void Not();
void OperadoresLogicos()
{
	int menu = 0;
	//Menu de opções para o usuário escolher qual operador lógico deseja ver
	do {
		std::cout << "Operadores Logico que deseja vê" << std::endl;
		std::cout << "1 - E (&&)" << std::endl;
		std::cout << "2 - Ou (||)" << std::endl;
		std::cout << "3 - Não (!)" << std::endl;
		std::cout << "4 - Sair" << std::endl;
		std::cout << "-------------------------";
		std::cout << "\nDigite a opção: ";
		std::cin >> menu;
		//Verificando se a opção que o usuário digitou é válida
		if (menu < 1 || menu > 4) {
			std::cout << "Opção inválida. Tente novamente." << std::endl;
			std::this_thread::sleep_for(std::chrono::seconds(2)); // Pausa de 2 segundos
		}
		system("cls"); // Limpando a tela do console
		switch (menu)
		{
			case 1: // E (&&)
			std::cout << "\tOperador E (&&)." << std::endl;
			std::cout << "----------------------------- "<< std::endl;
			std::cout << "Operador E (&&): Retorna verdadeiro se ambos os operandos forem verdadeiros." << std::endl;
			std::cout << "----------------------------- " << std::endl;
			std::cout << "Exemplo: Se A for igual a b  e B for igual há a é verdadeiro, então A=B && B=A é verdadeiro." << std::endl;
			std::cout << "----------------------------- ";
			And();
			// Pausa de 6 segundos para o usuário ler a mensagem
			std::this_thread::sleep_for(std::chrono::seconds(6));
			system("cls"); // Limpando a tela do console
			break;
			case 2:// Ou (||)
				std::cout << "\tOperador Ou (||)." << std::endl;
				std::cout << "----------------------------- " << std::endl;
				std::cout << "Operador Ou (||): Retorna verdadeiro se pelo menos um dos operandos for verdadeiro." << std::endl;
				std::cout << "----------------------------- " << std::endl;
				std::cout << "Exemplo: Se A for igual a b ou B for igual há a é verdadeiro, então A=B || B=A é verdadeiro." << std::endl;
				Or();
				// Pausa de 6 segundos para o usuário ler a mensagem
				std::this_thread::sleep_for(std::chrono::seconds(6));
				system("cls"); // Limpando a tela do console
				break;
			case 3: // Não (!)
				std::cout << "\tOperador Não (!)." << std::endl;
				std::cout << "----------------------------- " << std::endl;
				std::cout << "Operador Não (!): Inverte o valor lógico do operando. Se for verdadeiro, torna-se falso, e vice-versa." << std::endl;
				std::cout << "----------------------------- " << std::endl;
				std::cout << "Exemplo: Se não estiver sol, não iremos para praia." << std::endl;
				Not();
				// Pausa de 6 segundos para o usuário ler a mensagem
				std::this_thread::sleep_for(std::chrono::seconds(6));
				system("cls"); // Limpando a tela do console
				break;
			default:
				break;
		}
	} while (menu != 4);

	std::cout << "Voltando para o menu inicial..." << std::endl;
	

	
}
//Função para cada operador lógico
void And() {
	/*
	* And (&&) - Retorna verdadeiro  se ambos os operandos forem verdadeiros.
	* Exemplo:
	*	retornar verdadeiro se A for igual a B e C for igual a A.
	*/
	int  a, b,c;
	std::cout << "\nDigite o primeiro valor: ";
	std::cin >> a;
	std::cout << "\nDigite o segundo valor: ";
	std::cin >> b;
	std::cout << "\nDigite o terceiro valor: ";
	std::cin >> c;
	if (a == b && c==a) {
		std::cout << "Ambos os valores são verdadeiros." << std::endl;
	} else {
		std::cout << "Os valores informados não são verdadeiros." << std::endl;
	}

}
void Or() {
/*
	* Not (!) - Inverte o valor lógico do operando. Se for verdadeiro, torna-se falso, e vice-versa.
	* Exemplo:
	*	Retorna verdadeiro se A for igual a B ou C for igual a A.
	*/
	int a, b,c;
	std::cout << "\nDigite o primeiro valor: ";
	std::cin >> a;
	std::cout << "\nDigite o segundo valor: ";
	std::cin >> b;
	std::cout << "\nDigite o terceiro valor: ";
	std::cin >> c;
	if (a == b || c == a) {
		std::cout << "Um dos valores é verdadeiro. " << std::endl;

	}
	else {
		std::cout << "Nenhum dos valores é verdadeiro. " << std::endl;
	}
}
void Not() {
	/*
	* Not (!) - Inverte o valor lógico do operando. Se for verdadeiro, torna-se falso, e vice-versa.
	* Exemplo:
	*	bool bresultado = Se não estiver sol, não iremos para praia.
	*/
	bool bresultado = true;
	if (!bresultado) {
		std::cout << "Não iremos para praia." << std::endl;
	} else {
		std::cout << "Iremos para praia." << std::endl;
	}
}
