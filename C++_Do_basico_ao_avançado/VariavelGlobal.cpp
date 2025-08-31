#include "Funcao.h"

//Variável Global
double fahrenheit;
double celciu;

float Fahrenheit(double celciu);

void VariavelGlobal()
{
	/*
	* O que é uma variável Global
	*	É qualquer variável que seja acessível a todas as funções do programa
	*	Para criar essa variável, declare ela no topo do arquivo do código, dopois do do #include
	*	Essa variável é acessível a toda estrutura do código
	*/
	std::cout << "Informe o grau em Celciu: ";
	std::cin >> celciu;

	std::cout << celciu << " x " << "1.80 " << " + " << "32" << " = " << Fahrenheit(celciu) << "f";

}

/*
* Observe que na função Fahrenheit foi utilizado as duas variáveis globais que  foi declarado logo acima.
*/
float Fahrenheit(double celciu)
{
	fahrenheit = celciu * 1.80 + 32;
	return fahrenheit;
}
