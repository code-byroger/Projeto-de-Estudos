#include "Funcao.h"

//
void troca_numeros(int* num1, int* num2);

void referencia::Passagem_de_Argumentos_funcoes_por_ponteiro()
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
	//Ao invés de ser enviado a variável por argumentos, devemos enviar seu endereço de memória por argumento.
	troca_numeros(&num1, &num2);
	std::cout.fill('-');
	std::cout.width(30);
	std::cout << "-\n";
	std::cout << "\nValores depois da troca: \n";
	std::cout << "Numero 1: " << num1 << "\n";
	std::cout << "Numero 2: " << num2 << "\n";
}
void troca_numeros(int* num1, int* num2)
{
	/*
	* Para que o valor seja armazenado, tem que ser desrefenciado
	*/
	int num3{ *num1 };
	*num1 = *num2;
	*num2 = num3;
}