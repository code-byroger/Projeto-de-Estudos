#include "Funcao.h"

void Ponteiro_void()
{
	/*
	* Em ponteiros, podemos criar um ponteiro generico void que pode apontar para qualquer tipo de dados.
	* 
	* Esses ponteiro pode apontar para qualquer tipo de dados(int, double, objetos, structs).
	* 
	* Sua declaração é realizado de forma normal do tipo void
	*	void * Nome do ponteiro;
	* 
	* No entendo o ponteiro void deve ser convertido explicitamente em outro tipo de ponteiro antes de ser desreferenciado. utiliando o cast.
	*	*(tipo*)nome do ponteiro
	*/

	int numero{ 4956 };
	char letra{ 'a' };
	/*
	* Aqui foi declarado um ponteiro generico void, significa que que o ponteiro não tem um tipo que possa está apontando, logo pode estar apontando para qualquer tipo de dados.
	* Ele é util para quando iremos retornar algo de alguma função e não sabemos oque será retornado.
	*/
	void* ptrG;
	//ptrG apontando para a variável letra
	ptrG = &letra;
	//Para que a IDE saiba oque imprimir na tela, temos que especificar o tipo do ponteiro usando o CAST
	std::cout << "Valor de Letra via ptrG: " << *(char*)ptrG << std::endl;
	std::cout.fill('-');
	std::cout.width(50);
	std::cout << "-\n";
	ptrG = &numero;
	std::cout << "Valor de Número via ptrG: " << *(int*)ptrG << std::endl;



}