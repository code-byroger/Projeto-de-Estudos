#include "Funcao.h"

void Atribuindo_valor_ptr()
{
	/*
	* Quando declaramos um ponteiro ou uma variável sem nenhuma atribuição de valores, automaticamente é atribuido um lixo de memória a variável 
	*/

	//Quando atribuimos o nullptr o ponteiro ou variável não fica com lixo de memória, é como se tivesse passando um endereço de memória vazia
	//Indica que o ponteiro não estar apontando para lugar algum.
	int* ptr{ nullptr };
	std::cout << "valor de ptr antes da atribuição: " << ptr << std::endl;
	/*
	* Para atribuir o valor de uma variável a variável ponteiro, usamos o operador comercial seguido pelo nome da variável
	*/
	int idade = 24;
	std::cout << "valor de idade antes da atribuição: " << idade << std::endl;

	//[nome do ponteiro] = &[nome da variável]
	ptr = &idade;

	//Desta forma estamos solicitando que a variável ponteiro tenha o endereço de memória da variável idade, logo ptr contera o primeiro endereço de memória carregado na memória ram

	/*
	* após a atribuição da variável no ponteiro, podemos alterar o valor da variável indiretamente.
	*/
	*ptr = 23;
	std::cout << "valor de ptr depois da atribuição: " << *ptr << std::endl;


}