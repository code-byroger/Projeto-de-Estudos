#include "Funcao.h"

void Atribuindo_Ponteiro_a_outro_Ponteiro()
{
	/*
	* Existe outra peculariedade nos ponteiros, podemos atribuir um ponteiro a outro ponto
	* Imagine que você está com uma variável que tem o seguinte endereço de memória: 105 e criou doi ponteio com os seguntes endereço de memória: 101 e 103 o ponteiro 101 foi atribuido a o endereço de memória 105, logo 101 terá o valor atribuido no endereço 105,
	* Logo após essa atribuição você atribui o endereço 101 a 103, como faremos essa atribuição?
	* Simple:
	*	int idade = 10;
	*	int *ptr{nullptr}, ptr2{nullptr};
	*	ptr = &idade;
	*	ptr2 = ptr;
	*	
	* Agora que foi atribuido, como realizamos o seu desreferenciamento?
	*	*ptr = 24;
	*	*ptr2 = (*ptr - 14)
	*/

	int idade = 10;
	std::cout << "Valor de idade antes de realizar a atribuição: " << idade << std::endl;
	std::cout << "Endereço de memória Idade: " << &idade << std::endl;
	std::cout.fill('-');
	std::cout.width(50);
	std::cout << "-" << std::endl;
	
	//declarando os ponteiros
	int* ptr{ nullptr }, * ptr2{ nullptr };

	//atribuindo o endereço de memória da idade a ptr
	ptr = &idade;
	*ptr = 24;
	std::cout << "Valor de ptr antes da atribuição: " << *ptr << std::endl;
	std::cout << "Endereço de memória de ptr: " << &ptr << std::endl;
	std::cout << "Valor de idade depois de realizar a atribuição: " << idade << std::endl;
	std::cout.fill('-');
	std::cout.width(50);
	std::cout << "-" << std::endl;

	//atribuindo ptr a ptr2
	ptr2 = ptr;
	*ptr2 = (*ptr - 10);
	std::cout << "Valor de ptr2: " << *ptr2 << std::endl;
	std::cout << "Endereço de memória de prt2: " << &ptr2 << std::endl;
	std::cout << "Valor de idade depois de realizar a atribuição: " << idade << std::endl;
	std::cout.fill('-');
	std::cout.width(50);
	std::cout << "-" << std::endl;
}
