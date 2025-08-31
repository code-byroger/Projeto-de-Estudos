#include "Funcao.h"

/*
* Um orgão de transito deseja calcular os valores médios da velocidade de uma estrada. Este mesmo setor conseguiu coletar os valores em km/h, 70.9, 89.5, 100.2, 120.0, 130.5, 140.3, 150.0, 160.2, 170.5, 180.0.
* Crie um array com esses valores e utilize o for each para percorrer o array
* 
*/
void Eforeach()
{

	float velocidade[] = { 70.9, 89.5, 100.2, 120.0, 130.5, 140.3, 150.0, 160.2, 170.5, 180.0 };
	float soma = 0.0;
	float tamanho{ 0.0 };

	for (auto velocidade : velocidade)
	{
		soma += velocidade;
		tamanho++;
	}

	float media = soma / tamanho;
	std::cout << "Media velocidade Rodovia: " << media << " km/h\n";
}
