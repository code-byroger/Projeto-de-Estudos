#include "Funcao.h"

void OperadoresAritmeticos() {
	/*
	* Operadores aritméticos são usados para realizar operações matemáticas básicas.
	* Sendo os operadores
	*	Adição (+)
	*	Subtração (-)
	*	Multiplicação (*)
	*	Divisão (/)
	*	Modulo (%) (resto da divisão)
	*/
	//Exemplo de adição
	int a = 10, b = 3, Resultado;
	Resultado = a + b; 
	std::cout << "Soma dos números: " << a << " + " << b << " = " << Resultado << std::endl;
	//Exemplo de subtração
	Resultado = a - b;
	std::cout << "Subtração dos números: " << a << " - " << b << " = " << Resultado << std::endl;
	//Exemplo de multiplicação
	Resultado = a * b;
	std::cout << "Multiplicação dos números: " << a << " * " << b << " = " << Resultado << std::endl;
	//Exemplo de divisão
	Resultado = a / b;
	std::cout << "Divisão dos números: " << a << " / " << b << " = " << Resultado << std::endl;
	//Exemplo de módulo
	Resultado = a % b;
	std::cout << "Módulo dos números: " << a << " % " << b << " = " << Resultado << std::endl;


}