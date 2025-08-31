#include "Funcao.h"

void variavel()
{
	int numVidas = 5;
	int score = 1350;

	std::cout << "*********************************" << std::endl;
	std::cout << "\tDados do jogo\n";
	std::cout << "----------------------------------\n";
	std::cout << "Vidas Jogardo: " << numVidas << std::endl;
	std::cout << "Score: " << score << std::endl;
	std::cout << "*********************************" << std::endl;
	
	std::cout << "\tDados da memória RAM\n";
	std::cout << "----------------------------------\n";
	std::cout << "Local aonde a variável numVidas está alocada na memória: " << &numVidas << std::endl;
	std::cout << "Local aonde a variável Score está alocada na memória: " << &numVidas << std::endl;
	std::cout << "Tamanho separado na memória da variável numVidas: " << sizeof(numVidas) << " Bytes\n";
	std::cout << "Tamanho separado na memória da variável Score: " << sizeof(score) << " Bytes\n";
	std::cout << "*********************************" << std::endl;

	std::cout << "\tManipulando as variáveis\n";
	std::cout << "----------------------------------\n";
	numVidas -= 2;
	score += 160;
	std::cout << "Nova vida do jogador: " << numVidas << "\n";
	std::cout << "Novo Score do jogador: " << score << std::endl;
}