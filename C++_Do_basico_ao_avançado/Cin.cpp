#include "Funcao.h"

void Cin() {

	int num1, num2;

	std::cout << "Irei realizar a troca do seus dados informados.\n\n";

	std::cout << "Digite o primeiro número: ";
	std::cin >> num1;
	std::cout << "Digite o segundo número: ";
	std::cin >> num2;
	std::cout << "\n\nOs números informados foram: " << num1 << " e " << num2 << "\n\n";
	std::cout << "Agora irei trocar os valores informados.\n\n";
	std::cout << "Os números informados foram: " << num2 << " e " << num1 << "\n\n";
	std::cout << "Obrigado por utilizar o programa!\n\n";

	//Para receber multiplas entradas em uma única linha, utilizamos o >> para separar os valores, veja o exemplo abaixo:
	std::cout << "-------------------------------\n\n";
	std::cout << "Digite dois números separados por espaço: ";
	std::cin >> num1 >> num2;
	std::cout << "Os números informados foram: " << num1 << " e " << num2 << "\n\n";

}