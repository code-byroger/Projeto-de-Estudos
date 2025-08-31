#include "Funcao.h"
//Precisamos incluir o arquivo .h em que a classe  esteja vinculado para que possamos acessar seus atributos publicos

//Aqui o operador escopo :: está indicando que a função método sacar pertence a classe conta e que este código a seguir vai implementar a função sacar.
bool Conta::Sacar(double valor)
{
	//Se o valor do salvo no objeto for menor que o valor a ser sacado, ele não poderá ser sacado
	if (saldo < valor)
	{
		std::cout << "\nSaldo Insuficiente!\n";
		std::cout << "Saldo Atual: R$ " << consultarSaldo() << "\n";
		return false;
	}
	else
	{
		//Se não ele poderá sacar

			//Diminuindo o valor da conta
		saldo -= valor;
		std::cout << "Saldo Atual: R$ " << consultarSaldo() << "\n";
		return true;
	}
	
}
//Depositar

void Conta::Depositar(double valor)
{
	saldo += valor;
	std::cout << "\nDeposito de R$ " << valor <<" realizado\n";
}

//transferir
/*
* A função recebe como argumento para seus parâmetros um objeto do tipo conta e um valor double.
*/
void Conta::Transferir(Conta &Destino, double valor)
{
	if (saldo < valor)
	{
		std::cout << "\nSaldo Insuficiente\n";
		std::cout << "Saldo Atual: R$ " << consultarSaldo() << "\n";
	}
	{
		//Depois que depositar deve ser retirado este valor depositado do saldo
		saldo -= valor;
		std::cout.fill('*');
		std::cout.width(6);
		std::cout << "Dados";
		std::cout.fill('*');
		std::cout.width(6);
		std::cout << "*\n";
		//Adicionando informações da conta que foi transferido
		std::cout << "Titular: " << Destino.GetTitular() << "\n";
		std::cout << "Banco: " << Destino.GetBanco() << "\n";
		std::cout << "Agencia: " << Destino.GetAgencia() << "\n";
		std::cout << "Conta: " << Destino.GetNumConta() << "\n";
		std::cout << "\nTansferência Realizada com Sucesso!\n";
		std::cout << "Saldo Atual: R$ " << consultarSaldo() << "\n";

	}
}

//Recebendo o valor
int Conta::GetNumConta()
{
	return NumConta;
}
double Conta::consultarSaldo()
{
	return saldo;
}

std::string Conta::GetBanco()
{
	return banco;

}
int Conta::GetAgencia()
{
	return agencia;
}

std::string Conta::GetTitular()
{
	return Titular;
}
//Alterando o valor
void Conta::SetBanco(std::string banco)
{
	/*
	* Ponteiro this
	*	O ponteiro this é passado como um argumento oculto para todas as chamadas de função de membro não estático e está disponível como uma variável local dentro do corpo de tas as funções não estáticas
	*	Esse ponteiro é um ponteiro constante que contém o endereço de memória do objeto atual
	*	podemos usar o (*this).variável apontada ou this->variável apontada
	*/
	this ->banco = banco;
}

void Conta::SetAgencia(int agencia)
{
	this->agencia = agencia;
}

void Conta::SetNumconta(int Numconta)
{
	this->NumConta = Numconta;
}

void Conta::SetTitular(std::string Titutla)
{
	this->Titular = Titutla;
}

void ProgramacaoOrientadaAObjetos::ContaBancaria()
{
	//Aqui foi criado dois objetos cliente do tipo conta, está alocado na memória RAM lá na area do Stack
	Conta Cliente1;
	Conta Cliente2;
	

	std::string decisao;
	do
	{
		std::cout << "Bem  vindo!\n";
		std::cout.fill('-');
		std::cout.width(40);
		std::cout << "-\n";
		std::cout << "1 - Depositar\n";
		std::cout << "2 - Sacar\n";
		std::cout << "3 - Transferir\n";
		std::cout << "4 - Consultar\n";
		std::cout << "5 - Sair\n";
		std::cout << "Oque você deseja fazer hoje? ";
		std::cin >> decisao;

		if (decisao < "1" || decisao > "5")
		{
			std::cout << "Opção inválida. Tente novamente.\n";
			std::cout << "Pressione Enter para continuar...";
			std::cin.ignore();
			std::cin.get();
		}
		

		if (decisao == "1" || decisao == "Depositar" || decisao == "depositar")
		{
			system("cls");

			std::string nome, banco;
			int agencia, conta;
			double deposito;

			std::cin.ignore();
			std::cout << "Titular: ";
			std::getline(std::cin, nome);

			std::cout << "Banco: ";
			std::getline(std::cin, banco);

			std::cout << "Agencia: ";
			std::cin >> agencia;

			std::cout << "Conta: ";
			std::cin >> conta;

			std::cout << "Valor depositado: ";
			std::cin >> deposito;

			// Recebendo os dados do usuário os dados do cliente
			Cliente1.SetTitular(nome);
			Cliente1.SetBanco(banco);
			Cliente1.SetAgencia(agencia);
			Cliente1.SetNumconta(conta);
			Cliente1.Depositar(deposito);

			system("cls");

			std::cout << "Nome do depositante: " << Cliente1.GetTitular() << "\n";
			std::cout << "Banco: " << Cliente1.GetBanco() << "\n";
			std::cout << "Agencia: " << Cliente1.GetAgencia() << "\n";
			std::cout << "Conta: " << Cliente1.GetNumConta() << "\n";
			std::cout << "Saldo Depositado: " << Cliente1.consultarSaldo() << "\n";
			std::cout << "Saldo Atual: R$ " << Cliente1.consultarSaldo() << "\n";
			std::cout << "\nPressione Enter para voltar ao menur inicial...";
			std::cin.ignore();
			std::cin.get();
			system("cls");
			
		}
		else if(decisao == "2" || decisao == "Sacar" || decisao == "sacar")
		{
			system("cls");
			double valorSaque;
			std::cout << "Valor do saque: ";
			std::cin >> valorSaque;
			if (Cliente1.Sacar(valorSaque))
			{
				std::cout << "Saque realizado com sucesso!\n";
				system("cls");
				std::cout << "Nome do titular: " << Cliente1.GetTitular() << "\n";
				std::cout << "Banco: " << Cliente1.GetBanco() << "\n";
				std::cout << "Agencia: " << Cliente1.GetAgencia() << "\n";
				std::cout << "Conta: " << Cliente1.GetNumConta() << "\n";
				std::cout << "Saldo Atual: R$ " << Cliente1.consultarSaldo() << "\n";

			}
			else
			{
				std::cout << "Falha ao realizar o saque.\n";
				std::cout << "Tente novamente!\n";
			}
			std::cout << "\nPressione Enter para voltar ao menur inicial...";
			std::cin.ignore();
			std::cin.get();
			system("cls");
		}
		else if (decisao == "3" || decisao == "Transferir" || decisao == "transferir")
		{
			system("cls");
			double valorTransferencia;
			std::string nome, banco;
			int agencia, conta;
			//Aqui informamos os dados do cliente que vai receber a transferência
			std::cout << "Titular: ";
			std::cin.ignore();
			std::getline(std::cin, nome);
			std::cout << "Banco: ";
			std::getline(std::cin, banco);
			std::cout << "Agencia: ";
			std::cin >> agencia;
			std::cout << "Conta: ";
			std::cin >> conta;
			std::cout << "Valor da transferência: ";
			std::cin >> valorTransferencia;
			//Recebendo os dados do cliente que vai receber a transferência
			Cliente2.SetTitular(nome);
			Cliente2.SetBanco(banco);
			Cliente2.SetAgencia(agencia);
			Cliente2.SetNumconta(conta);

			//Chamando o método transferir passando como parâmetro o objeto Cliente2 e o valor da transferência
			system("cls");
			Cliente1.Transferir(Cliente2, valorTransferencia);
			std::this_thread::sleep_for(std::chrono::seconds(3));
			system("cls");

		}
		else if(decisao == "4" || decisao == "Consultar" || decisao == "consultar")
		{
			system("cls");
			std::cout << "Titular: " << Cliente1.GetTitular() << "\n";
			std::cout << "Banco: " << Cliente1.GetBanco() << "\n";
			std::cout << "Agencia: " << Cliente1.GetAgencia() << "\n";
			std::cout << "Conta: " << Cliente1.GetNumConta() << "\n";
			std::cout << "Saldo Atual: R$ " << Cliente1.consultarSaldo() << "\n";
			std::cout << "\nPressione Enter para voltar ao menur inicial...";
			std::cin.ignore(); // Limpa o buffer de entrada
			std::cin.get(); // Espera o usuário pressionar Enter para continuar
			system("cls");
		}
		else if (decisao == "5" || decisao == "Sair" || decisao == "sair")
		{
			system("cls");
			std::cout << "Obrigado por usar nosso sistema!\n";
			std::cout.fill('-');
			std::cout.width(40);
			std::cout << "-\n";
		}
		else
		{
			system("cls");
			std::cout << "Opção inválida. Tente novamente.\n";
			std::cout.fill('-');
			std::cout.width(40);
			std::cout << "-\n";
			system("cls");

		}
	} while (decisao != "5" && decisao != "Sair" && decisao != "sair");

}
