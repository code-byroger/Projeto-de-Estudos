#include "Funcao.h"

void For() {

	/*
	* Escopo
	*	for(int =0; i < n; i++)
	*	{
	*		Instrução
	*	}
	* Explicação do escopo
	*	int i =0;
	*		Inicia a variável de controle, só ocorre uma vez, essa é a variável que irá controlar o loop
	*	i <n
	*		É a condição de execução do loop, enquanto for verdadeiro o loop irá ser executado. quando retornar falsa a execução sairá do loop
	*	i++
	*		É o incremento ou decremento do loop
	*/

	int soma = 0;

	for (int i = 1; i <=100; i++)
	{
		soma = soma + i;
	}
	std::cout << "Valor de soma: " << soma << std::endl;
	std::this_thread::sleep_for(std::chrono::seconds(2));
	system("cls");

	/*
	* No código abaixo usamos uma logica um pouco avançada para o curso utilizando vetores.
	* Foi criado um menu de decisões, pedindo para que o usuário podesse decidir entre armazenar nomes no vetor ou vê os nomes armazenado, também foi colocado uma opção para o usuário sair do loop.
	* logo abaixo foi colocado o switch para cada tomada de decisão do usuário, no primeiro case foi adicionado o loop for para o usuário adicionar os nomes que deseja, já no segundo case, foi adicionado um loop for, para ler os nomes armazenado no vetor.
	*/
	std::string vetror[5]{ "maria", "joão","pedro","miguel", "ester" };
	int n = 0, decisao = 0;
	do {
		std::cout << "1. Adicionar nomes\n";
		std::cout << "2. Vê nomes\n";
		std::cout << "3. Sair\n";
		std::cout << "-------------------\n";
		std::cout << "Decisão: \n";
		std::cin >> decisao;
		switch (decisao)
		{
		case 1:
			system("cls");
			std::cout << "Informe quantos nomes deseja salvar: ";
			std::cin >> n;
			system("cls");
			//recebendo dados no vetor;
			for (int i = 0; i < n; i++)
			{
				
				std::cout << "Informe o " << i + 1 << " nome: ";
				std::cin >> vetror[i];
			}
			std::this_thread::sleep_for(std::chrono::seconds(2));
			system("cls");
			std::cout << "\nVoltando para o menu....\n";
			std::this_thread::sleep_for(std::chrono::seconds(2));
			system("cls");
			break;
		case 2:
			system("cls");
			//Imprimindo dados do vetor
			for (int i = 0; i < 5; i++)
			{
				std::cout << "Nome " << i + 1 << ": ";
				std::cout << vetror[i];
				std::cout << std::endl;
			}
			system("cls");
			std::this_thread::sleep_for(std::chrono::seconds(2));
			std::cout << "\nVoltando para o menu....\n";
			std::this_thread::sleep_for(std::chrono::seconds(2));
			system("cls");

			break;
		default:
			std::cout << "Opção inválida..\n";
			std::this_thread::sleep_for(std::chrono::seconds(2));
			system("cls");
			break;
		}
	} while (decisao != 3);
	system("cls");
	std::cout << "Voltando para o menu de decisões....\n";
	std::this_thread::sleep_for(std::chrono::seconds(3));

	
}