#include "Funcao.h"

/*
* o modelo utilizado nessa estrutura já uma função que foi associada ao int main que também é uma função
* 
*/
//Exemplo de prototipo da função
void mensagem();
void ParImpar(int num);

void Prototipo()
{
	/*
	* Para que a função seja apresentado na tela ela tem que estar em primeiro ou ser referênciada, para que o interpretador saíba que a função exista.
	*/
	mensagem();
	int num;
	std::cout << "Informe um número: ";
	std::cin >> num;
	std::cout << "---------------------\n";
	ParImpar(num);
}
void mensagem()
{
	std::cout << "Cheguei em marte....!!!!!" << std::endl;
}
void ParImpar(int num)
{
	if (num % 2 == 0)
	{
		std::cout << "O " << num << " é Par" << std::endl;
		return;
	}
	else {
		std::cout << "O " << num << " é Impar";
		return;
	}
}