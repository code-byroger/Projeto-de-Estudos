#include "Funcao.h"

/*
* No exemplo utilizado abaixo, estamos criando um menu de acesso a uma conta, onde o usuário pode cadastrar uma conta ou acessar uma conta já existente.
* Observação: O exemplo não possui persistência de dados, ou seja, os dados não são salvos em um arquivo ou banco de dados.
*/
//Prototipos de funções
void cadastro();
void acesso();

//Variaveis globais
std::string senhadigitada, senhaSalva, email, emailDigitado;
int tentativa = 1, opcao;

void ifelse_composto()
{
	do {
		std::cout << "\tMenu" << std::endl;
		std::cout << "===================\n";
		std::cout << "1.Cadastrar conta\n";
		std::cout << "2. Acessar\n";
		std::cout << "3. Sair\n";
		std::cout << "===================\n";
		std::cout << "Digite a opcao: ";
		std::cin >> opcao;
		system("cls");
		if (opcao == 1)
		{
			cadastro();
		}
		else if (opcao == 2)
		{
			acesso();
		}
		else if (opcao == 3)
		{
			std::cout << "Saindo..." << std::endl;
			std::this_thread::sleep_for(std::chrono::seconds(2));
			system("cls");
			break;
		}
		else
		{
			std::cout << "Opcao invalida!" << std::endl;
			std::this_thread::sleep_for(std::chrono::seconds(2));
			system("cls");
		}
		
	} while (opcao != 3);

	std::cout << "Voltando para o menu Inicial....!" << std::endl;
}

void cadastro()
{
	std::cout << "Informe seu E-mail: ";
	std::cin >> email;
	std::cout << "Informe sua senha: ";
	std::cin >> senhaSalva;
	system("cls");
	std::cout << "Cadastro realizado com sucesso!" << std::endl;
	std::this_thread::sleep_for(std::chrono::seconds(2));
	system("cls");

}
void acesso()
{
	while (true)
	{
		std::cout << "Informe seu E-mail: ";
		std::cin >> emailDigitado;
		std::cout << "Informe sua senha: ";
		std::cin >> senhadigitada;
		system("cls");
		/*
		* Veja que podemos utilizar uma estrutura de decisão dentro de uma estrutura de repetição, da mesma forma podemos utilizar um if dentro de outro if caso haja alguma necessidade.
		*/
		if (emailDigitado == email && senhadigitada == senhaSalva) {
			std::cout << "Acesso permitido!" << std::endl;
			std::this_thread::sleep_for(std::chrono::seconds(2));
			system("cls");
			break;
		}
		else {

			std::cout << "Acesso negado!" << std::endl;
			std::this_thread::sleep_for(std::chrono::seconds(1));
			std::cout << "E-mail ou senha incorreta.\n";
			std::this_thread::sleep_for(std::chrono::seconds(1));
			std::cout << "Tentativa " << tentativa << " de 3" << std::endl;
			std::this_thread::sleep_for(std::chrono::seconds(1));
			system("cls");
			//Veja um exemplo de um if sendo utilizado dentro de outro if
			/*
		* Se a tentativas que o usuario tentou for igual a 3, tentativa o sistema informará que o número máximo de tentativas foi atingido e encerrará o programa voltando para o menu inicial.
		*/
			if (tentativa == 3)
			{
				std::cout << "Numero maximo de tentativas atingido!" << std::endl;
				std::this_thread::sleep_for(std::chrono::seconds(2));
				system("cls");
				break;
			}
			tentativa++;
		}
		
	}
}