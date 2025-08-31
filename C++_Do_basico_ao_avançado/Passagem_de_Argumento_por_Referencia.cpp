#include "Funcao.h"

/*
* Agora estamos indicando que a função terá dois parâmetros que serão referencias dos argumentos passados para a função ou seja o que for enviado para está função passará a ser referenciado por num1 e num2.
*/

void troca_numeros(int &num1, int &num2);


void referencia::Passagem_de_Argumentos_funcoes_por_referencia()
{
	
	int num1, num2;
	std::cout << "\n Digite o primeiro número: ";
	std::cin >> num1;
	std::cout << "Digite o segundo número: ";
	std::cin >> num2;
	std::cout.fill('-');
	std::cout.width(30);
	std::cout << "-\n";
	std::cout << "\nValores antes da troca: \n";
	std::cout << "Numero 1: " << num1 << "\n";
	std::cout << "Numero 2: " << num2 << "\n";
	troca_numeros(num1, num2);
	std::cout.fill('-');
	std::cout.width(30);
	std::cout << "-\n";
	std::cout << "\nValores depois da troca: \n";
	std::cout << "Numero 1: " << num1 << "\n";
	std::cout << "Numero 2: " << num2 << "\n";
}
//Agora num1 e num2 não recebem simplesmente uma copia do valor de numero1 e numero2. Eles passam a ser referencia do valor.
void troca_numeros(int &num1, int &num2)
{
	
	int num3{ num1 };
	num1 = num2;
	num2 = num3;
}
