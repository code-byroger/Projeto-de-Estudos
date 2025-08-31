#include "Funcao.h"

void OperadoresRelacionais(){
	/*
	* Tabela de operadores relacionais em C++:
	* -------------------------------------------------------------
	* Simbolo	| Nome do operador	| Exemplo	| Significado
	* ----------|---------------------|----------|------------------
	* >			| Maior que			| a > b		|  a é maior que b
	* <			| Menor que			| a < b		| a é menor que b
	* >=		| Maior ou igual a	| a >= b	| a é maior ou igual a b
	* <=		| Menor ou igual a	| a <= b	| a é menor ou igual a b
	* ==		| Igual a			| a == b	| a é igual a b
	* !=		| Diferente de		| a != b	| a [e diferente de b
	* 
	*/
	//Pratica dos operadores relacionais
	bool bresultado;
	int a, b;

	std::cout << "Operadores Relacionais" << std::endl;
	std::cout << "Digite o valor de a: ";
	std::cin >> a;
	std::cout << "Digite o valor de b: ";
	std::cin >> b;
	//Exemplo do operador maior que
	bresultado = a > b;
	std::cout << " a > b: " << bresultado << std::endl;
	//Exemplo do operador menor que
	bresultado = a < b;
	std::cout << " a < b: " << bresultado << std::endl;
	//Exemplo do operador maior ou igual a
	bresultado = a >= b;
	std::cout << " a >= b: " << bresultado << std::endl;
	//Exemplo do operador menor ou igual a
	bresultado = a <= b;
	std::cout << " a <= b: " << bresultado << std::endl;
	//Exemplo do operador igual a
	bresultado = a == b;
	std::cout << " a == b: " << bresultado << std::endl;
	//Exemplo do operador diferente de
	bresultado = a != b;
	std::cout << " a != b: " << bresultado << std::endl;
	std::cout << std::endl;
}