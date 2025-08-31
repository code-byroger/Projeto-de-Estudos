#include "Funcao.h"
//Para usar o define precisa ser incluido abaixo dos includes
#define vidas 5

void  Constantes() {
	/*
	* É criado da mesma forma que uma variável, porém o seu valor não pode alterado após a sua definição.
	* Assim que é declarada, deve obrigatoriamente ser inicializada com um valor.
	* Como criar uma constante:
	*	const [tipo] [nome] = [valor];
	*	const double PI = 3.14159;
	*/
	std::cout << "Exemplo de uso de const:" << std::endl;
	const double PI = 3.14159;
	double raio = 5.0, area;
	area = PI * raio * raio; // A constante PI é utilizada para calcular a área de um círculo.
	std::cout << "A área do círculo é: " << area << std::endl;
	std::cout << "Endereço de memória: " << &PI << std::endl;
	std::cout << "--------------------------------------------------" << std::endl;

	/* Também é possível criar constante em difine:
	*	#define é uma diretiva de pré-processador de código, é apenas um texto que será substituído por outro durante o pré-processamento do código fonte, sem nenhum tipo de verificação.
	* Exemplo:
	*	#define vidas;
	*	total = vidas * 3;
	*  
	* OBS: Não cria nada na memória, apenas substitui o texto no código fonte.
	*/
	std::cout << "Exemplo de uso de define:" << std::endl;
	int total;
	total = vidas * 3; // Aqui, 'vidas' é substituído por 5 durante o pré-processamento.
	std::cout << "Total de vidas: " << total << std::endl;
	

}