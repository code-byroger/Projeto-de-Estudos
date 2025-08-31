#include "Funcao.h"

class Casa
{
	//A palavra reservada private permite que os métodos e atributos da classe sejam acessíveis apenas dentro da própria classe, ou seja, não podem ser acessados diretamente por outros objetos ou funções.
private:
	//Atributos da classe casa, que serão utilizados para armazenar as informações da casa
	int numeroDeQuartos{ 4 };
	float Tamanho{ 90.0f };
	bool bsuite{ false };
//A palavra reservada public permite que os métodos e atributos da classe sejam acessíveis fora da classe, ou seja, por outros objetos ou funções.
public:
	//Metodos da classe casa que o objeto irá utilizar ao ser instanciado
	void MostrarTamanho();
	int obeterNumeroDeQuartos();
	bool TemSuite();
};

void ProgramacaoOrientadaAObjetos::DeclarandoClasses()
{
	/*
	* Para declarar uma classe em c++, utilizando a plavra-chave class, seguida pelo nome da classe e um bloco de código entre chaves.
	*	Exemplo:
	*		casa Casa de praia;
	*/
	//Assim que podemos declara int, double, char, string, etc. podemos declarar uma classe, que é um tipo de dado definido pelo usuário.
	Casa CasaDePraia;
	//Para acessar os membros da classe utilizamos o operador ponto (.), que é utilizado para acessar os membros de uma classe ou estrutura.
	 CasaDePraia.MostrarTamanho();
	 std::cout << "Número de quartos: " << CasaDePraia.obeterNumeroDeQuartos() << ".\n";
	 std::cout << "Tem suíte? " << (CasaDePraia.TemSuite() ? "Sim" : "Não") << ".\n";

}

void Casa::MostrarTamanho()
{
	// Aqui podemos implementar a lógica para mostrar o tamanho da casa
	std::cout << "Tamanho: " << Tamanho << ".\n";
}
int Casa::obeterNumeroDeQuartos()
{
	// Aqui podemos implementar a lógica para obter o número de quartos
	return numeroDeQuartos;
}
bool Casa::TemSuite()
{
	// Aqui podemos implementar a lógica para verificar se a casa tem suíte
	return bsuite;
}