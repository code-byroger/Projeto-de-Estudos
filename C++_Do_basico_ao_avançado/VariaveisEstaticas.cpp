#include "Funcao.h"

int contador();

void Estaticas()
{
	/*
	* Variáveis locais estaticas têm um escopo local, mas elas não desaparecem quando você sai da função.
	* Ao colocar o modificador static indicamos ao compilador que desejamos que a variável permanceça na memória após a saída da função.
	* uma variável statica pode ser tanto local quanto global
	* 
	*/
	for (int i = 0; i < 5; i++)
	{
		std::cout << contador() << std::endl;
	}
}

int contador()
{
	/*
	* Variável estática:
	*	Significa que após a saída da função o valor desta variável não será perdido.
	*	static indica que este valor seja mantido mesmo após a função ser encerrada.
	*/
	static int NumChamadaDaFuncao = 0;
	NumChamadaDaFuncao++;
	return NumChamadaDaFuncao;
}
