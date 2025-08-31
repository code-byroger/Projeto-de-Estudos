#include "Funcao.h"
#include <string>
//Bibliotecas responsável por fazer com que o programa aguarde um tempo
#include <chrono>
#include <thread>

void passo1();
void passo2();
void passo3();
void passo4();

void ExercicioAlgoritmo() {
	/*
	* Escreva um algoritmo que ajude o usuário a trocar um lustre queimado que está no teto de um quarto.
	*/
	std::cout << "Olá seja bem-vindo ao assistente de troca de lustre! " << std::endl;
	std::cout << "Vamos começar a troca do lustre queimado." << std::endl;
	std::this_thread::sleep_for(std::chrono::seconds(5));
	system("cls");
	std::cout << "Siga os passos da próxima pagina para realizar a troca do lustre." << std::endl;
	std::this_thread::sleep_for(std::chrono::seconds(5));
	system("cls");
	std::cout << "Passo 1: Verifique se o lustre está queimado." << std::endl;
	passo1();
	

}
void passo1() {
	// Passo 1: Verificar se o lustre está queimado
	std::string resposta;
	std::cout << "O lustre está queimado? (sim/não): ";
	std::cin >> resposta;
	if (resposta == "sim") {
		std::cout << "Passo 2: Desligue a energia do quarto." << std::endl;
		//Decindio o tempo de execução do passo 1
		std::this_thread::sleep_for(std::chrono::seconds(4));
		passo2();
	} else {
		std::cout << "O lustre não precisa ser trocado." << std::endl;
	}
}
void passo2() {
	// Passo 2: Desligar a energia do quarto
	std::cout << "Aguardando o desligamento da energia do quarto..." << std::endl;
	std::this_thread::sleep_for(std::chrono::seconds(3));
	//Verificando se a energia foi desligada
	std::string resposta;
	std::cout << "A energia foi desligada? (sim/não): ";
	std::cin >> resposta;
	if (resposta == "sim") {
		std::cout << "Passo 3: Suba na escada com cuidado." << std::endl;
		std::this_thread::sleep_for(std::chrono::seconds(4));
		//Chama o passo 3
		passo3();
	} else {
		std::cout << "Certifique-se de desligar a energia antes de continuar." << std::endl;
	}
	

}
void passo3() {
	//Passo 3: Subindo na escada com cuidado
	std::cout << "Suba na escada com cuidado levando o lustre junto..." << std::endl;
	std::this_thread::sleep_for(std::chrono::seconds(3));
	//Verificando se o usuário subiu na escada
	std::string resposta;
	std::cout << "Você subiu na escada? (sim/não): ";
	std::cin >> resposta;
	if (resposta == "sim") {
		std::cout << "Passo 4: Retire o lustre queimado." << std::endl;
		std::this_thread::sleep_for(std::chrono::seconds(4));
		passo4();
	} else {
		std::cout << "Certifique-se de subir na escada antes de continuar." << std::endl;
	}
}
void passo4() {
	//Passo 4: Retirar o lustre queimado
	std::cout << "Aguardando a retirada do lustre queimado..." << std::endl;
	std::this_thread::sleep_for(std::chrono::seconds(4));
	//Verificando se o usuário retirou o lustre queimado
	std::string resposta;
	std::cout << "Você retirou o lustre queimado? (sim/não): ";
	std::cin >> resposta;
	if(resposta == "sim") {
		std::cout << "Lustre queimado retirado com sucesso! Agora você pode instalar o novo lustre." << std::endl;
		std::this_thread::sleep_for(std::chrono::seconds(2));
		std::cout << "Coloque o novo lustre no lugar do antigo com cuidado roqueando até o final." << std::endl;
		std::this_thread::sleep_for(std::chrono::seconds(2));
		std::cout << "Após a troca do lustre, ligue a energia novamente. " << std::endl;
		std::this_thread::sleep_for(std::chrono::seconds(2));
		std::cout << "Parabéns! Você trocou o lustre com sucesso!" << std::endl;
	}
}