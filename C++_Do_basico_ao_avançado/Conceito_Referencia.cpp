#include "Funcao.h"

void referencia::conceito()
{
	/*
	* É essencial apenas um apelido, para variáveis (int float, objetos, structsm etc).
	* Apenas fazem referência a outras coisas
	* Quando uma referência é criada ela torna-se um nome alternativo, um apelido(alias) para uma variável existente.
	* Declarando uma referência:
	*	Colocando um & antes do nome da declaração
	*		int numero{ 200};
	*		int &ref = numero;
	*
	*/
	int numero{ 356 };
	char Letra{ 'B' };
	//Declara uma referência, significa que criamos um apelido para a variável numero, podemos chama-la pelo seu nome ou pelo seu apelido
	int& Ref = numero;
	// para chamar o seu valor basta chamar o seu apelido
	std::cout << "Valor de número usando Ref: " << Ref << "\n";
}
