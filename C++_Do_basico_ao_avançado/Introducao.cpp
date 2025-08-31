#include "Funcao.h"
//Função que retorna um valor
int calcularFatorial(int x);
//Procedimento
void tabuada(int x);

void Introducao()
{
	/*
	* Função são parte do corpo de um sistema para ser montado.
	* Toda função precisa de um retorno exceto void, oque estamos realizando nesse exato momento é um void para construir o código principal no main.
	* assim que uma função é declarada podemos chama-la quantas vezes quisermos.
	*/
	
	// Calculando fatorial
	int decisao;
	std::cout << "Informe o número que deseje vê o fatorial: ";
	std::cin >> decisao;
	int fatoral = calcularFatorial(decisao);
	std::printf("%d\n", fatoral);

	//tabuada;
	int num;
	std::cout << "\n===================\n";
	std::cout << "Informe um número para vê a sua tabuada: ";
	std::cin >> num;
	tabuada(num);
}

int calcularFatorial(int x)
{
	int resultado = 1;
	while (x != 1)
	{
		resultado *= x;
		x--;
	}
	return resultado;
}
void tabuada(int x)
{
	for (int i = 1; i <= 10; i++)
	{
		std::cout << x << " x " << i << " = " << (x * i);
		std::cout << std::endl;
	}
	
}
