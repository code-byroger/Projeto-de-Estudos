#include "Funcao.h"
#include <fstream>
#include <tchar.h>


void Criar();
void Abrir();
void adicionar();

void Manipulacao_arquivo_txt()
{

	/*
	* Aquivo txt é um banco de dados que realiza o armazenamento no HD/SSD do nosso computador.
	* Para realizar o armazenamento utilizamos a biblioteca <fstream> que vem de file stream (fluxo de arquivos)
	* Objetos fstream
	*	std::ofstream -> Escreve dados em um arquivo
	*	std::ifstream -> leem dados em um arquivo
	*	std::fstream -> pode ler e escrever dados em um arquivo
	* 
	*/
	int decisao;
	do {
		std::cout << "Menu\n";
		std::cout.fill('-');
		std::cout.width(10);
		std::cout << "-" << std::endl;
		std::cout << "1. Criar arquivo\n2. Abrir arquivo\n3. Editar arquivo\n4.Sair \n";
		std::cout.fill('-');
		std::cout.width(10);
		std::cout << "-" << std::endl;
		std::cout << "Decisão: ";
		std::cin >> decisao;
		system("cls");
		switch (decisao)
		{
		case 1:
			std::cout << "Criar arquivo" << "\n";
			std::cout.fill('-');
			std::cout.width(10);
			std::cout.fill('-');
			std::cout.width(10);
			std::cout << "-" << std::endl;
			Criar();
			std::this_thread::sleep_for(std::chrono::seconds(6));
			system("cls");
			break;
		case 2:
			system("cls");
			std::cout << "Lendo arquivo" << "\n";
			std::cout.fill('-');
			std::cout.width(10);
			std::cout << "-" << std::endl;
			Abrir();
			std::this_thread::sleep_for(std::chrono::seconds(6));
			system("cls");
			break;
		case 3:
			system("cls");
			std::cout << "Editando arquivo" << "\n";
			std::cout.fill('-');
			std::cout.width(10);
			std::cout << "-" << std::endl;
			adicionar();
			std::this_thread::sleep_for(std::chrono::seconds(6));
			system("cls");
			break;
		default:
			break;
		}
		
	} while (decisao != 4);
	
	

}

void Criar()
{
	int contador{ 0 };

	//Antes de tudo devemos criar um objeto ofstream

	std::ofstream escrever;

	// Logo após de criar o objeto de escrever um arquivo txt, temos que associar este objeto a um arquivo, utilizando variavel.open("nome do arquivo.txt");
	//open() -> pode abrir um arquivo ou criar um caso não exista
	escrever.open("Arquivo_de_teste.txt");
	//Após a sua criação podemos escrever qualquer coisa e armazenar no arquivo igual ao cout
	/*
	* is_open()
	*	chega se um arquivo foi realmente aberto
	*/

	if (!escrever.is_open())
	{
		system("cls");
		std::cout << "Erro: Aquivo não aberto.\n";
		escrever.clear(); // Destroi o objeto de leitura para limpar a memória do sistema
	}
	while (contador < 1)
	{
		std::string texto;

		std::cout << "Escreva algo para salvar no arquivo\n";
		// Defeni os espaço em banco com algo
		std::cout.fill('-');
		// coloca define um espaço em branco com n caracter da próxima saida
		std::cout.width(30);
		std::cout << "-" << std::endl;
		std::cin.ignore();
		std::getline(std::cin, texto);
		
		
		escrever << texto << std::endl;
		contador++;
	}

	/*
	* Fechando um arquivo
	*	Como previmos utilizamos o close() para fechar um arquivo, liberando da memória , após o seu fechamento podemos associa-lo a outro arquivo na memória.
	*/
	escrever.close();
}

void Abrir()
{
	/*
	* Agora que sabemos criar/abrir e escrever um arquivo vamos aprender a ler um arquivo txt
	* std::ifstream
	*	tem a mesma funcionalidade do std::ofstream porém, seu fundamento é abrir e ler um arquivo txt que já foi criado.
	*/
	std::ifstream leitura;

	leitura.open("Arquivo_de_teste.txt");

	//Verificando se o arquivo existe
	if (!leitura.is_open())
	{
		system("cls");
		std::cout << "Erro ao abrir o arquivo...";
		leitura.clear();
	}

	std::string linha;
	
	while (std::getline(leitura, linha))
	{
		std::cout << linha << std::endl;
	}
	//Fechando arquivo
	leitura.close();
}

void adicionar()
{
	/*
	* Existe alguns modificadores que podemos realizar no arquivo logo após da sua criação.
	* São eles:
	*	std::ofstream::ate - Procura o final do arquivo assim que aberto
	*	std::ofstream::app - anexa dados no final do arquivo
	*	std::ofstream::truc - Trunca os dados existente no arquivo
	*	std::ofstream::binary - abre e trabalha em arquivos de modo binário
	*	
	*Obs:
	*	Oque foi informado acima serve tanto para o ofstream quanto para o ifstream
	* 
	* No exemplo abaixo foi usado o ::app
	*/
	int dia, mes, ano;
	std::string texto;

	std::ofstream data;

	data.open("Arquivo_de_teste.txt", std::ofstream::app);
	std::cout << "Editando aquivo\n";
	std::cout.fill('-');
	std::cout.width(50);
	std::cout << "\n";
	std::cout << "Digite o dia: ";
	std::cin >> dia;
	std::cout << "Digite o mês: ";
	std::cin >> mes;
	std::cout << "Digite o ano: ";
	std::cin >> ano;
	std::cin.ignore(); // Limpa o buffer de entrada
	std::cout << "Digite o texto que deseja adicionar: ";
	std::getline(std::cin, texto);

	if (!data.is_open())
	{
		std::cout << "Erro ao abrir o arquivo.\n";
		std::this_thread::sleep_for(std::chrono::seconds(2));
		std::cout << "Voltando para o menu inicial.....";
		data.clear();
		system("cls");
	}
	data << "DADOS ADICIONADOS: " << texto << std::endl;
	data << "DATA DE MODIFICAÇÃO: " << dia << "/" << mes << "/" << ano;
	std::this_thread::sleep_for(std::chrono::seconds(3));
	system("cls");
	std::cout << "Obrigado seu arquivo foi atualizado.";
	data.close();

}
