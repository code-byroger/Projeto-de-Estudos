#include "Funcao.h"

void Printf() {
	//Podemos usar () para iniciar com valor uma variável ou seja literais.
	//Ou podemos usar {} que é uma forma mais moderna de inicialização, permite  iniciar tanto valores literais(int, float, caracter, etc.) quando valores escalares (vetores, enums, etc.).
	int interio{ 12 };
	float real{ 34.55 };
	char caracter{ 'a' };
	/*
	* string é uma classe que representa uma sequência de caracteres, e deve está entre aspas duplas.
	* Para declarar uma string, usamos a biblioteca <string> e o tipo std::string.
	*/
	std::string texto{ "Qua a força esteja com vocês." };
	/*
	* std::printf é uma função que veio da linguagem C, é usada para imprimir dados formatados na saída padrão (geralmente o console).
	*/
	std::printf("Exemplo de printf:\n");
	/*
	* %d -> Indica que seja colocado na string o valor de  um variável do tipo inteiro.
	* %d -> É chamado de especificador de formato, e é usado para formatar a saída de dados do tipo inteiro.
	*/
	std::printf("Valor número inteiro: %d ", interio);

	/*
	* %f -> Imprime um número de ponto flutuante (float ou double).
	* Também podemos usar %.(quantidade de casas decimais a ser aparecida)f para limitar a quantidade de casas decimais a serem impressas.
	*/
	std::printf("\nValor número real: %.2f ", real);
	/*
	* %lf -> Imprime um número de ponto flutuante (double) com precisão dupla (double).
	*/
	std::printf("\nValor número real: %.3lf ", 34.555);
	/*
	* %c - Imprime o caractere que tem o código ASCII correspondente ao valor fornecido.
	*/
	std::printf("\nValor caracter: %c ", caracter);
	/*
	* %s -> Imprime uma string (sequência de caracteres).
	* Para imprimir uma string usando o printf, precisamos usar a função c_str() da classe std::string, que converte a string em um ponteiro de caracteres (const char*).
	*/
	std::printf("\nValor string: %s ", texto.c_str()); // c_str() converte a string para um ponteiro de caracteres (const char*).
	//Para imprimir o simbolo de porcentagem (%) utilizamos %%.
	std::printf("\nValor porcentagem: 100%%\n");

	//Com o printf, também podemos saber o valor do caracter ASCII, usando o especificador %d.
	char caracterDigitado;
	std::printf("Digite um caracter: ");
	std::cin >> caracterDigitado;
	std::printf("Valor do caracter digitado na tabela ASCII é = %d\n", caracterDigitado, caracterDigitado);
	
}