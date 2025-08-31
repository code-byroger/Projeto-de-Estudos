#include "Funcao.h"

//Prototipo
int Exp(int num1, int num2);
void While()
{
	/*
	* Oque é Loop
	*	Loop - Iteração, Repetição
	*	Iterar(Fazer ou dizer novamente), é o processo chamado na programação de repetição(loop) de uma ou mais ações(instruções, códigos).
	*
	* Utilização do loops
	*	. Repetir enquanto uma condição for verdadeira
	*	. Repetir determinado código um número especifico de vezes
	*	. Repetir até uma condição se torna falsa
	*	. Irar por elementos de uma coleção(Arrays, Vector, etc.)
	*	. Repetir Infinitamente(loop Infinito)
	*/

	/*
	* Repetição com o while
	*	Vereifica a condição no início de cada loop enquanto uma condição for verdadeira faça!
	*	Vai parar o loop quando a condição for falsa!
	*	Exemplo:
	*		Código estruturado
				enquanto(verdadeiro)
					{execute estas ações!)}
	*		C++
	*			while(true)
	*				{std::cout << "Faça"!;}
	*/

	int tentativas = 5;
	std::string palavra = "Abacate";
	std::string palavraacertada;

	while (tentativas > 0 && palavraacertada != palavra)
	{
		std::cout << "descubra a palavra secreta, Dica(uma fruta)\n";
		std::cout << "==========================\n";
		std::cout << "digite a palavra: ";
		std::cin >> palavraacertada;
		std::cout << "==========================\n";
		if (palavraacertada == palavra)
		{
			std::cout << "parabéns você acertou a palavra secreta!!!!\n";
			std::cout << "palavra secreta: " << palavra << std::endl;
			break;
		}
		else {
			std::cout << "você errou!!!: ";
			std::cout << "tentativas restantes: " << tentativas << std::endl;
		}

		--tentativas;

	}
	std::cout << "fim do jogo!!!" << std::endl;

	/*
	* Realizando operação matemática de exponenciação de números positivos com while
	*/
	
	int expoente;
	int base, resultado;
	std::cout << "\n\nCalculo matemático de exponenciação\n";
	std::cout << "======================================\n";
	std::cout << "Digite a base: ";
	std::cin >> base;
	std::cout << "Digite o expoente: ";
	std::cin >> expoente;

	resultado = Exp(base, expoente);

	std::cout << "Resultado: " << resultado << std::endl;


}
int Exp(int num1, int num2)
{
	float resultado{ 1 };

	while (num2 != 0)
	{
		resultado *= num1;
		num2--;
	}

	return resultado;
	
}