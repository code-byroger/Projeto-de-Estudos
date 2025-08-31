#include "Funcao.h"

#include "Funcao.h"

class Casa
{
private:
	int numeroDeQuartos{ 4 };
	float Tamanho{ 90.0f };
	bool bsuite{ false };
public:
	
	void MTamanho();
	int oNumeroDeQuartos();
	bool TSuite();
};

void ProgramacaoOrientadaAObjetos::NotacaoFlecha()
{
	/*Casa CasaDePraia;
	CasaDePraia.MostrarTamanho();
	std::cout << "Número de quartos: " << CasaDePraia.obeterNumeroDeQuartos() << ".\n";
	std::cout << "Tem suíte? " << (CasaDePraia.TemSuite() ? "Sim" : "Não") << ".\n";*/

	// Aqui estamos criando uma instacia via alocação dinamica usando ponteiros
	Casa* CasaDePraia = new Casa();

	//É o mesmo que (*CasaDePraia).MostrarTamanho();
	std::cout << "Numero de quartos: " << CasaDePraia->oNumeroDeQuartos() << ".\n";
	CasaDePraia->MTamanho();
	std::cout << "Tem suíte? " << (CasaDePraia->TSuite() ? "Sim" : "Não") << ".\n";

	delete CasaDePraia; // Libera a memória alocada dinamicamente
}


void Casa::MTamanho()
{

	std::cout << "Tamanho: " << Tamanho << ".\n";
}
int Casa::oNumeroDeQuartos()
{

	return numeroDeQuartos;
}
bool Casa::TSuite()
{

	return bsuite;
}
