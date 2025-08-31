#include "Funcao.h"

//Protitipos
void tickets();
void acento();
void do_while() {
	/*
	* Repete um grupo de instruções enquanto uma determinada condição for verdadeira
	* Exemplo:
	*	do{
	*		condição
	*	}while(true)
	* Diferente entre wihile e do while
	*	Sua diferência é que pelo menos uma vez as instruções do loop do-while seja executadas pelo menos uma vez!
	*/
	int escolha = 0;

	do {
		std::cout << "Bem vindos ao Cinemax.\n";
		std::this_thread::sleep_for(std::chrono::seconds(2));
		std::cout << "Qual filme deseja assistir?\n";
		std::this_thread::sleep_for(std::chrono::seconds(2));
		std::cout << "1. Vingadores - era de ultron \n";
		std::this_thread::sleep_for(std::chrono::seconds(2));
		std::cout << "2. Homem Aranha - Sem volta para casa \n";
		std::this_thread::sleep_for(std::chrono::seconds(2));
		std::cout << "3. Demon Slayer - Arco do castelo Infinito \n";
		std::this_thread::sleep_for(std::chrono::seconds(2));
		std::cout << "4. Sair\n";
		std::this_thread::sleep_for(std::chrono::seconds(2));
		std::cout << "------------------------------------------- \n";
		std::this_thread::sleep_for(std::chrono::seconds(2));
		std::cout << "Escolha: ";
		std::cin >> escolha;
		switch (escolha)
		{
		case 1:
			system("cls");
			tickets();
			std::this_thread::sleep_for(std::chrono::seconds(6));
			system("cls");
			break;
		case 2:
			system("cls");
			tickets();
			std::this_thread::sleep_for(std::chrono::seconds(6));
			system("cls");
			break;
		case 3:
			system("cls");
			tickets();
			std::this_thread::sleep_for(std::chrono::seconds(6));
			system("cls");
			break;

		default:
			std::cout << "Apenas números por favor" << std::endl;
				break;
		}
	} while (escolha != 4);
	system("cls");
	std::cout << "Cinemax agradeçe por ter vindo aqui.\n";
	std::this_thread::sleep_for(std::chrono::seconds(2));
	std::cout << "Voltando para o menu Inicial....\n";
	std::this_thread::sleep_for(std::chrono::seconds(2));
	system("cls");


	
}
void tickets() {

	int escolha = 0;
	do {
		std::cout << "Compra de ticket\n";
		std::cout << "==================\n";
		std::cout << "1. Inteira\n";
		std::cout << "2. Meia\n";
		std::cout << "3. Voltar para o menu de filmes\n";
		std::cout << "---------------------------\n";
		std::cout << "Escolha: ";
		std::cin >> escolha;

		switch (escolha)
		{
		case 1:
			system("cls");
			acento();
			std::this_thread::sleep_for(std::chrono::seconds(6));
			system("cls");
			break;
		case 2:
			system("cls");
			acento();
			std::this_thread::sleep_for(std::chrono::seconds(6));
			system("cls");

			break;
		default:
			break;
		}
	} while (escolha != 3);
}

void acento() {
	int assento = 0;
	do {
		std::cout << "Escolha um acento\n";
		std::cout << "==================\n";
		std::cout << "1\t\t2\t\t3\t\t4\n";
		std::cout << "5\t\t6\t\t7\t\t8\n";
		std::cout << "9\t\t10\t\t11\t\t12\n";
		std::cout << "13\t\t14\t\t15\t\t16\n";
		std::cout << "17\t\t18\t\t19\t\t20\n";
		std::cout << "21. Voltar para o menu Inicial\n";
		std::cout << "---------------------------\n";
		std::cout << "Escolha: ";
		std::cin >> assento;

		if (assento < 1 || assento > 21)
		{
			std::cout << "Opção inválida! Por favor, escolha uma opção entre 1 e 15.\n";
			// Aqui colocamos uma  pausa de 2 segundos utilizando a bliblioteca <chrono> e <thread> para que o usuário possa ler a mensagem de erro antes de retornar ao menu principal.
			std::this_thread::sleep_for(std::chrono::seconds(2)); // Pausa de 2 segundos
		}

		if(assento != assento){
			switch (assento) {
			case 1:
				std::cout << "Compra realizada com sucesso, esse acento agora é seu!! \n";
				break;
			case 2:
				std::cout << "Compra realizada com sucesso, esse acento agora é seu!! \n";
				break;
			case 3:
				std::cout << "Compra realizada com sucesso, esse acento agora é seu!! \n";
				break;
			case 4:
				std::cout << "Compra realizada com sucesso, esse acento agora é seu!! \n";
				break;
			case 5:
				std::cout << "Compra realizada com sucesso, esse acento agora é seu!! \n";
				break;
			case 6:
				std::cout << "Compra realizada com sucesso, esse acento agora é seu!! \n";
				break;
			case 7:
				std::cout << "Compra realizada com sucesso, esse acento agora é seu!! \n";
				break;
			case 8:
				std::cout << "Compra realizada com sucesso, esse acento agora é seu!! \n";
				break;
			case 9:
				std::cout << "Compra realizada com sucesso, esse acento agora é seu!! \n";
				break;
			case 10:
				std::cout << "Compra realizada com sucesso, esse acento agora é seu!! \n";
				break;
			case 11:
				std::cout << "Compra realizada com sucesso, esse acento agora é seu!! \n";
				break;
			case 12:
				std::cout << "Compra realizada com sucesso, esse acento agora é seu!! \n";
				break;
			case 13:
				std::cout << "Compra realizada com sucesso, esse acento agora é seu!! \n";
				break;
			case 14:
				std::cout << "Compra realizada com sucesso, esse acento agora é seu!! \n";
				break;
			case 15:
				std::cout << "Compra realizada com sucesso, esse acento agora é seu!! \n";
				break;
			case 16:
				std::cout << "Compra realizada com sucesso, esse acento agora é seu!! \n";
				break;
			case 17:
				std::cout << "Compra realizada com sucesso, esse acento agora é seu!! \n";
				break;
			case 18:
				std::cout << "Compra realizada com sucesso, esse acento agora é seu!! \n";
				break;
			case 19:
				std::cout << "Compra realizada com sucesso, esse acento agora é seu!! \n";
				break;
			case 20:
				std::cout << "Compra realizada com sucesso, esse acento agora é seu!! \n";
				break;
			default:
				break;
			}
		}

		
	} while (assento != 21);
	system("cls");
	std::cout << "Voltando para o menu Inicial!!";
	std::this_thread::sleep_for(std::chrono::seconds(2)); // Pausa de 2 segundos
	system("cls");
}