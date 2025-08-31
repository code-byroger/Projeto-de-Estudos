#include "Funcao.h"

void Cast()
{
	/*
	* Cast - Conversão de Dados Explicita e Coerção - Conversão de dados Implícita
	* Tipo de dados:
	*	Como sabemos um tipo de dados define o tamanho de uma variável na memória como seu valor será interpretado e utilizado, Este tamanho de um tipo pode variar a depender da arquitetura do computador(CPU).
	*	int, float, double, char
	* 
	*/
	/*
	* Promovendo  tipos
	*	Assim quando criamos uma expressão e utilizamos tipos de tamanho diferente o compilador deverá converter o tipo de menor tamanho para o tipo de maior tamanho.
	* Exemplo:
	*	int a = 10;
	*	float b = 20.5;
	*	float c;
	*	c = a + b; // A será promovido automaticamente para float
	* 
	* Quando a é feito essa conversão automaticamente é chamada de coerção ou conversão implícita de dados
	*/
	int a = 10;
	float b = 20.5;
	float c;
	c = a + b; // Vejá que aqui foi realizado uma conversão implicita ou coersão
	std::cout << "Exemplo de coersão: " << c << std::endl;
	/*
	* Promovendo explicitamente ou Cast
	*	Neste tipo de conversão o próprio programador indica explicitamente que deseja efetuar uma conversçao de tipos.
	*	Podemos fazer isso colocando entre parêntesis com o nome do tipo a ser convertido antes do nome da variável.
	*	(tipo) variável
	*	Exemplo:
	*		float divisao(int num1, int num2)
	*		{
	*			return (float)num1 / (float)num2;
	*		}
	*/

	int d, e;
	float f;
	std::cout << "--------------------------\n";
	std::cout << "Exemplo de Cast\n";
	std::cout << "--------------------------\n";
	std::cout << "Informe o primeiro número: ";
	std::cin >> d;
	std::cout << "Informe o segundo número: ";
	std::cin >> e;
	f = (float) d / (float) e;
	std::cout << "Valor da divisão: " << f << std::endl;



}