#include "Funcao.h"

//prototipo de função

void troca_numeros(int num1, int num2);


void referencia::Passagem_de_Argumentos_funcoes_por_valor()
{
	/*
	* É apenas uma copia que será encaminhada para a função troca números
	*/
	int num1, num2;
	std::cout << "\n Digite o primeiro número: ";
	std::cin >> num1;
	std::cout << "Digite o segundo número: ";
	std::cin >> num2;
	std::cout << "\nValores antes da troca: \n";
	std::cout << "Numero 1: " << num1 << "\n";
	std::cout << "Numero 2: " << num2 << "\n";
	troca_numeros(num1, num2);
	std::cout << "\nValores depois da troca: \n";
	std::cout << "Numero 1: " << num1 << "\n";
	std::cout << "Numero 2: " << num2 << "\n";

}

void troca_numeros(int num1, int num2)
{
	//Como realizar a troca de valores
	/*
	* Antes de realizar a troca precisamos de uma variável temporaria para guardar o valor de num1
	*/
	int num3{ num1 };
	num1 = num2;
	num2 = num1;
}
