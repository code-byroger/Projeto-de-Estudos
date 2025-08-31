#include "Funcao.h"

void incremento();
void decremento();
void IncrementoDecremento()
{
	int opcao{ 0 };
	do {
		std::cout << "Escolha uma opção↔\n";
		std::cout << "1 - Incremento\n";
		std::cout << "2 - Decremento\n";
		std::cout << "3 - Sair\n";
		std::cout << "=============================\n";
		std::cin >> opcao;
		switch (opcao) {
			if (opcao <= 1 || opcao >= 3) {
				std::cout << "Opção inválida! Tente novamente.\n";
				std::this_thread::sleep_for(std::chrono::seconds(2)); // Pausa de 2 segundos
			}
		case 1:
			std::cout << "Incremento:\n";
			std::cout << "==============================\n";
			incremento();
			break;
		case 2:
			std::cout << "Decremento:\n";
			std::cout << "==============================\n";
			decremento();
			break;
		default:
			break;
		}
	} while (opcao != 3);
	std::cout << "Voltando para o menu inicial..." << std::endl;
}

void incremento()
{
	int numero{ 1 };
	std::cout << "Valor inicial: " << numero << "\n";
	std::cout << "==============================\n";
	std::this_thread::sleep_for(std::chrono::seconds(3)); // Pausa de 1 segundo
	/*
	* Para o exempo foi utilizado um loop infinito com a condição de parada dentro do loop quando o número ultrapassar de 10.
	*/
	while (true) {
		system("cls"); // Limpa a tela (Windows)
		std::cout << "Número: " << numero << "\n";
		std::this_thread::sleep_for(std::chrono::seconds(1)); // Pausa de 1 segundo
		//Existe duas maneiras de realizar o  incremento de um número, a primeira é variavel = varial + 1, a segunda é variavel++(é a que mais vamos utilizar).
		//Lemos da seguinte maneira: pegue o valor que está contido na variável numero e some 1, depois armazena o resultado na variável numero, faça isso até que o número ultrapasse de 10.
		//Se o ++ ou -- estiver após a variável, é chamado de pós fixado, ou seja, primeiro executa a operação e depois incrementa ou decrementa o valor da variável.
		numero++;
		if (numero > 10) {
			break;
		}
		std::this_thread::sleep_for(std::chrono::seconds(1)); // Pausa de 1 segundo

	}
	std::cout << "Valor final: " << numero << "\n";
	std::this_thread::sleep_for(std::chrono::seconds(3)); // Pausa de 1 segundo
	std::cout << "Voltando para o menu inicial..." << std::endl;
	std::this_thread::sleep_for(std::chrono::seconds(1)); // Pausa de 1 segundo
	system("cls"); // Limpa a tela (Windows)
	
}
void decremento() {
	int numero{ 10 };
	std::cout << "Valor inicial: " << numero << "\n";
	std::cout << "==============================\n";
	std::this_thread::sleep_for(std::chrono::seconds(3)); // Pausa de 1 segundo
	while (true) {
		system("cls"); // Limpa a tela (Windows)
		std::cout << " Número: " << numero << "\n";
		std::this_thread::sleep_for(std::chrono::seconds(1)); // Pausa de 1 segundo
		//Nesse exemplo, vamos utilizar o decremento, que é o processo de subtrair 1 do valor da variável.
		//Observe que agora estamos utilizando o pré-fixado, ou seja, primeiro decrementamos o valor da variável e depois exibimos o valor na tela.
		--numero;
		if (numero == 0) {
			break;
		}
		std::this_thread::sleep_for(std::chrono::seconds(1)); // Pausa de 1 segundo
		
	}
	std::cout << "Valor final: " << numero << "\n";
	std::this_thread::sleep_for(std::chrono::seconds(3)); // Pausa de 1 segundo
	std::cout << "Voltando para o menu inicial..." << std::endl;
	std::this_thread::sleep_for(std::chrono::seconds(1)); // Pausa de 1 segundo
	system("cls"); // Limpa a tela (Windows)
}