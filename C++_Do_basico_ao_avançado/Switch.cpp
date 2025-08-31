#include "Funcao.h"

//prototipos
void MENU();
float Soma(float num1, float num2);
float Subtracao(float num1, float num2);
float Multiplicacao(float num1, float num2);
float Divisao(float num1, float num2);


//variável global
float num1, num2, soma;
char operacao;

void Switch() {
	/*
	* Em c++ existe uma função que fornece instruções de multiplas seleções para realizar variás ações diferentes baseadas nos possíveis valores de uma variável ou expressão inteira(int)
	* Seu nome é:
	*	switch (variável)
	* Exemplo:
	*	switch(variável int, enum)
		{
		case 1:
			instruções executadas;
			break;
		case 2:
			instruções executadas;	
			break;
		default:
			instruções caso não seja executada as anteriores;
			break;
		}
	* 
	* Além de aceitar apenas números inteiros o switch também aceita caracter, devido a tabela ASCII
	* Exemplo:
	*	switch(variável int, enum)
		{
		case 'a':
			instruções executadas;
			break;
		case 'b':
			instruções executadas;	
			break;
		default:
			instruções caso não seja executada as anteriores;
			break;
		}
	
	*
	* Os cases não aceita operadores lógicos, portanto, não é possível realizar comparações.
	*/
	

	MENU();
	std::cout << "Escolha um Operador: ";
	std::cin >> operacao;

	switch (operacao) {
	case '+':
		system("cls");
		std::cout << "\tSoma\n";
		std::cout << "======================\n";
		Soma(num1,num2);
		std::this_thread::sleep_for(std::chrono::seconds(3));
		system("cls");
		break;
	case '-':
		system("cls");
		std::cout << "\tSubtração\n";
		std::cout << "======================\n";
		Subtracao(num1, num2);
		std::this_thread::sleep_for(std::chrono::seconds(3));
		system("cls");
		break;
	case 'x':
		system("cls");
		std::cout << "\tMultiplicação\n";
		std::cout << "======================\n";
		Multiplicacao(num1, num2);
		std::this_thread::sleep_for(std::chrono::seconds(3));
		system("cls");
		break;
	case '/':
		system("cls");
		std::cout << "\tDivisão\n";
		std::cout << "======================\n";
		Divisao(num1, num2);
		std::this_thread::sleep_for(std::chrono::seconds(3));
		system("cls");
		break;
	default:
		std::cout << "Escolha inválida";
		break;
	}
	std::cout << "Voltando para o menu inicial....";

	
}
void MENU()
{
	std::cout << "======================\n";
	std::cout << "+    Soma          +||\n";
	std::cout << "-    Subtração     -||\n";
	std::cout << "x    Multiplicação x||\n";
	std::cout << "/    Divisão       /||\n";
	std::cout << "======================\n";
}

float Soma(float num1, float num2)
{
	float resultado;
	std::cout << "Informe o primeiro número:";
	std::cin >> num1;
	std::cout << "Informe o segundo número:";
	std::cin >> num2;
	resultado = num1 + num2;
	std::printf("%.1f + %.1f = %.1f\n", num1, num2, resultado);
	return resultado;
}
float Subtracao(float num1, float num2)
{
	float resultado;
	std::cout << "Informe o primeiro número:";
	std::cin >> num1;
	std::cout << "Informe o segundo número:";
	std::cin >> num2;
	resultado = num1 - num2;
	std::printf("%.1f + %.1f = %.1f\n", num1, num2, resultado);
	return resultado;
}
float Multiplicacao(float num1, float num2)
{
	float resultado;
	std::cout << "Informe o primeiro número:";
	std::cin >> num1;
	std::cout << "Informe o segundo número:";
	std::cin >> num2;
	resultado = num1 * num2;
	std::printf("%.1f + %.1f = %.1f\n", num1, num2, resultado);
	return resultado;
}
float Divisao(float num1, float num2)
{
	float resultado;
	std::cout << "Informe o primeiro número:";
	std::cin >> num1;
	std::cout << "Informe o segundo número:";
	std::cin >> num2;
	resultado = num1 / num2;
	std::printf("%.2f + %.2f = %.2f\n", num1, num2, resultado);
	return resultado;
}
