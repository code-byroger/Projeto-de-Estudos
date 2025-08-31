#include "Funcao.h"

void operadorternario()
{
	/*
	* É semelhante a decisão condicional IF
	* Cria uma condição caso a condição seja true ou falso
	* Exemplo:
	*	(condição) ? instrução para True: Instrução para false
	*	int n1;
	*	std::cout << "Entre com um número: ";
	*	std::cin >> n1;
	*	n1 > 0 ? std::cout << " é > 0": std::cout << "é < 0\n";
	* É donominado ternário pois reque três operandos.
	*	(condição) ? <valor1> : <valor2>;
	*
	* Operador térnario retorna um valor para a variável
	*	resultado = (num % 2) ==0 ? "par": "impar";
	*/
	
	int  num1, num2, resultado;

	std::cout << "Digite o primeiro número: ";
	std::cin >> num1;
	std::cout << "Digite o segundo número: ";
	std::cin >> num2;
	resultado = num1 + num2;
	//Verificando se o resultado da soma é par ou impar com if
	std::cout << "Verificamdo se o número é par ou impar com if\n";
	std::cout << "==============================================\n";
	if ((resultado % 2) == 0)
	{
		std::cout << resultado << " = Par" << std::endl;
	}
	else {
		std::cout << resultado << " = Impar" << std::endl;
	}
	//Verificando se o resultado da soma é par ou impar com if
	std::cout << "Verificamdo se o número é par ou impar com operador ternário\n";
	std::cout << "==============================================\n";
	(resultado % 2) == 0 ? std::cout << resultado << " = Par" : std::cout << resultado << " = Impar";
}
