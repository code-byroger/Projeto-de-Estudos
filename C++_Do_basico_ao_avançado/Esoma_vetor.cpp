#include "Funcao.h"

/*
* Crie uma soma de 10 números usando array
*/
void Esoma_vetor()
{
	 float vetor[10] {0.0f};
	 float soma{ 0.0f };

	 for (int i = 0; i < 10; i++)
	 {
		 std::cout << "Digite o " << (i + 1) << " número: ";
		 std::cin >> vetor[i];
		 soma +=  vetor[i];
	 }
	 std::cout << "\nA soma dos números é: " << soma << "\n";

}