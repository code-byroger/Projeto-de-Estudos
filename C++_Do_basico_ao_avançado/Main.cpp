//Todo direito reservado a: Rogério Santos
//Linkedin: www.linkedin.com/in/rogério-santos-912b29301
//GitHub: https://github.com/code-byroger


#include <iostream>
#include <tchar.h>
#include "Funcao.h"
//Biblioteca para limpar buffer de entrada
#include <limits>
//Bibiliotecas para demorar o tempo de execução do programa
#include <chrono>
#include <thread>

//Prototipos
void limparbuffer();
void MenuFundamentos(int opcao);
void MenuExercicios(int opcao);
void MenuDecisão(int opcao);
void MenuRepetição(int opcao);
void MenuFuncoes(int opcao);
void MenuPonteiros(int opcao);
void MenuReferencia(int opcao);
void MenuVetoresArray(int opcao);
void Menu_OperacaoAritmetimetica_ponteiros(int opcao);
void Menu_Programacao_Orientada_A_Objetos(int opcao);
void Menu_Structs(int opcao);


/*
* Observe que o tipo de retorno int
* o nome é main e ela não recebe parâmetos porém pode existir argumentos de linha de comando que serão enviados dois parâmetros funções sendo:
*	int main(int argc, char** argv)
*/
int main() {

	_tsetlocale(LC_ALL, _T("Portuguese"));
	
	system("CHCP 1252 > nul"); // Define a codificação de caracteres para o console como CP1252 (Windows-1252)
	

	int opcao = 0;
	//Aqui inicializamos o código do programa, onde o usuário poderá escolher oque deseja navegar no sistema. Utilizando o loop do-while para manter o menu ativo até que o usuáro escolha sair do sistema.
	
	do {
		std::cout << "CENTRAL MENU: \n";
		std::cout << "--------------------------\n";
		std::cout << "1. Menu Fundamentos\n";
		std::cout << "2. Exercicios\n";
		std::cout << "3. Menu Decisão\n";
		std::cout << "4. Menu Repetição\n";
		std::cout << "5. Menu Funções\n";
		std::cout << "6. Menu Ponteiros\n";
		std::cout << "7. Menu Referência\n";
		std::cout << "8. Menu Array e Vetores\n";
		std::cout << "9. Menu Operação Aritmética Ponteiros\n";
		std::cout << "10. Menu Programação Orientada a Objetos\n";
		std::cout << "11. Menu Structs\n";
		std::cout << "12. Sair\n";
		std::cout << "--------------------------\n";
		std::cout << "Escolha uma opção: ";
		std::cin >> opcao;
		//logo após a escolha do usuário, precisamos limpar o buffer de entrada para evitar problemas e poder reutilizar a variável opcao novamente.
		limparbuffer();
		//Aqui utilizamos o if para verificar se a opção escolhida do usuário é válida, caso não seja,o programa irá informar ao usuário e retornará para o menu principal novamente.
		if (opcao < 1 || opcao > 12) {
			std::cout << "Opção inválida! Por favor, escolha uma opção entre 1 e 12.\n";
			// Aqui colocamos uma  pausa de 2 segundos utilizando a bliblioteca <chrono> e <thread> para que o usuário possa ler a mensagem de erro antes de retornar ao menu principal.
			std::this_thread::sleep_for(std::chrono::seconds(2)); // Pausa de 2 segundos

		}
		system("cls"); // Limpa a tela do terminal

		//Aqui utilizamos a estrutura de decisão if para manipular a opção escolhida pelo usuário, caso o usuário escolha a opção 1, o programa irá exibir o menu de fundamentos, caso o usuário escolha a opção 2, o programa irá exibir o menu de exercícios e assim por diante.
 
		//Manipulação de decisão
		if (opcao == 1)
		{
			MenuFundamentos(opcao);
		}
		
		else if (opcao == 2)
		{
			MenuExercicios(opcao);
		}
	
		else if (opcao == 3)
		{
			MenuDecisão(opcao);
		
		}
	
		else if (opcao == 4)
		{
			MenuRepetição(opcao);
		}
		
		else if (opcao == 5)
		{
			MenuFuncoes(opcao);
		}
		
		else if (opcao == 6)
		{
			MenuPonteiros(opcao);
		}
		
			
		else if (opcao == 7)
		{ 
			MenuReferencia(opcao);
		}
		else if (opcao == 8)
		{
			MenuVetoresArray(opcao);
		}
		else if (opcao == 9)
		{
			Menu_OperacaoAritmetimetica_ponteiros(opcao);
		}
		else if(opcao == 10)
		{
			Menu_Programacao_Orientada_A_Objetos(opcao);
		}
		else if (opcao == 11)
		{
			Menu_Structs(opcao);
		}
	}while (opcao != 12);



	system("cls"); // Limpa a tela do terminal
	std::cout << "Obrigado por utilizar o sistema!\n";
	
	system("PAUSE");
	return 0;

}
void limparbuffer() {
	std::cin.clear(); // Limpa o estado de erro (se houver)
	std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // Ignora o resto da linha
}

void MenuFundamentos( int opcao)
{
	system("cls");
	//Aqui foi chamado a função menu() que irá exibir o menu de fundamentos, onde o usuário poderá escolher qual assunto deseja ver.
	menu();
	std::cout << "Digite o número para vê o resultado: ";
	std::cin >> opcao;
	limparbuffer();
	//Após a escolha do usuário, utilizamos o switch para manipular a opção escolhida pelo usuário, onde cada case irá chamar uma função específica que irá exibir o assunto escolhido pelo usuário.
	switch (opcao)
	{
	case 1:
		system("cls"); // Limpa a tela do terminal
		std::cout << "Variáveis - Fundamento\n";
		std::cout << "====================================\n";
		variavel();
		//Dentro do  case foi colocado uma pausa de 6 segundo para que o usuário possa ler o conteúdo exibido na tela antes de retornar ao menu principal.
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 2:
		system("cls"); // Limpa a tela do terminal
		std::cout << "Tipos de Dados - Fundamentos\n";
		std::cout << "======================================\n";
		tipodedados();
		//Dentro do  case foi colocado uma pausa de 6 segundo para que o usuário possa ler o conteúdo exibido na tela antes de retornar ao menu principal.
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");

		break;
	case 3:
		system("cls");
		std::cout << "Constantes - Fundamentos\n";
		std::cout << "====================================\n";
		Constantes();
		//Dentro do  case foi colocado uma pausa de 6 segundo para que o usuário possa ler o conteúdo exibido na tela antes de retornar ao menu principal.
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");

		break;
	case 4:
		system("cls");
		std::cout << "Centralizando Código - Fundamentos\n";
		std::cout << "====================================\n";
		Centralizando();
		//Dentro do  case foi colocado uma pausa de 6 segundo para que o usuário possa ler o conteúdo exibido na tela antes de retornar ao menu principal.
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");

		break;
	case 5:
		system("cls");
		std::cout << "Std::cin - Fundamentos\n";
		std::cout << "====================================\n";
		Cin();
		//Dentro do  case foi colocado uma pausa de 6 segundo para que o usuário possa ler o conteúdo exibido na tela antes de retornar ao menu principal.
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");

		break;
	case 6:
		system("cls");
		std::cout << "Operadores Aritméticos - Fundamentos\n";
		std::cout << "====================================\n";
		OperadoresAritmeticos();
		//Dentro do  case foi colocado uma pausa de 6 segundo para que o usuário possa ler o conteúdo exibido na tela antes de retornar ao menu principal.
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");

		break;
	case 7:
		system("cls");
		std::cout << "Operadores Relacionais - Fundamentos\n";
		std::cout << "====================================\n";
		OperadoresRelacionais();
		//Dentro do  case foi colocado uma pausa de 6 segundo para que o usuário possa ler o conteúdo exibido na tela antes de retornar ao menu principal.
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");

		break;
	case 8:
		system("cls");
		std::cout << "Operadores Lógicos - Fundamentos\n";
		std::cout << "====================================\n";
		OperadoresLogicos();
		//Dentro do  case foi colocado uma pausa de 6 segundo para que o usuário possa ler o conteúdo exibido na tela antes de retornar ao menu principal.
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 9:
		system("cls");
		std::cout << "Std::printf - Fundamentos\n";
		std::cout << "====================================\n";
		Printf();
		//Dentro do  case foi colocado uma pausa de 6 segundo para que o usuário possa ler o conteúdo exibido na tela antes de retornar ao menu principal.
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 10:
		system("cls");
		std::cout << "Incremento e Decremento - Fundamentos\n";
		std::cout << "====================================\n";
		IncrementoDecremento();
		//Dentro do  case foi colocado uma pausa de 6 segundo para que o usuário possa ler o conteúdo exibido na tela antes de retornar ao menu principal.
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	default:
		std::cout << "Opção inválida!!! \n";
		break;
	}
}

void MenuExercicios(int opcao)
{
	system("cls");
	Exercicios();
	std::cout << "Digite o número para vê o resultado: \n";
	std::cin >> opcao;
	limparbuffer(); // Chamando a função limparbuffer();
	//Também foi utilizado o switch para manipular a opção escolhida pelo usuário, onde cada case irá chamar uma função específica que irá exibir o exercício escolhido pelo usuário.
	//Manipulação da decisão do usuário
	switch (opcao)
	{
	case 1:
		system("cls"); // Limpa a tela do terminal
		std::cout << "Variáveis - Fundamento\n";
		std::cout << "====================================\n";
		ExercicioVariavel();
		//Dentro do  case foi colocado uma pausa de 6 segundo para que o usuário possa ler o conteúdo exibido na tela antes de retornar ao menu principal.
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");

		break;
	case 2:
		system("cls"); // Limpa a tela do terminal
		std::cout << "std::cin + operador aritmético - Fundamentos\n";
		std::cout << "======================================\n";
		ExercicioCin();
		//Dentro do  case foi colocado uma pausa de 6 segundo para que o usuário possa ler o conteúdo exibido na tela antes de retornar ao menu principal.
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");

		break;
	case 3:
		system("cls");
		std::cout << "Algoritmo - Fundamentos\n";
		std::cout << "====================================\n";
		ExercicioAlgoritmo();
		//Dentro do  case foi colocado uma pausa de 6 segundo para que o usuário possa ler o conteúdo exibido na tela antes de retornar ao menu principal.
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");

		break;
	case 4:
		system("cls");
		std::cout << "While - Repetição\n";
		std::cout << "====================================\n";
		Ewhile();
		//Dentro do  case foi colocado uma pausa de 6 segundo para que o usuário possa ler o conteúdo exibido na tela antes de retornar ao menu principal.
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 5:
		system("cls");
		std::cout << "\tPonteiro \n";
		std::cout.fill('-');
		std::cout.width(50);
		std::cout << "-\n";
		Eponteiro();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 6:
		system("cls");
		std::cout.fill('-');
		std::cout.width(30);
		std::cout << "-\n";
		Esoma_vetor();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 7:
		system("cls");
		std::cout.fill('-');
		std::cout.width(30);
		std::cout << "-\n";
		Eforeach();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 8:
		system("cls");
		std::cout.fill('-');
		std::cout.width(30);
		std::cout << "-\n";
		Elista();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	default:
		std::cout << "Opção inválida!!! \n";
		break;
	}
}

void MenuDecisão(int opcao)
{
	system("cls");
	//Aqui foi chamado a função menuDecisao() que irá exibir o menu de decisão, onde o usuário poderá escolher qual assunto deseja ver.
	MenuDecisao();
	std::cout << "Digite o número para vê o resultado: ";
	std::cin >> opcao;
	limparbuffer(); // Chamando a função limparbuffer();
	//Aqui também foi utilizado o switch para manipular a opção escolhida pelo usuário, onde cada case irá chamar uma função específica que irá exibir o assunto escolhido pelo usuário.
	switch (opcao)
	{
	case 1:
		system("cls");
		std::cout << "if e else - Decisão\n";
		std::cout << "====================================\n";
		IfeElse();
		//Dentro do  case foi colocado uma pausa de 6 segundo para que o usuário possa ler o conteúdo exibido na tela antes de retornar ao menu principal.
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");

		break;
	case 2:
		system("cls");
		std::cout << "If e else composto - Decisão\n";
		std::cout << "====================================\n";
		ifelse_composto();
		//Dentro do  case foi colocado uma pausa de 6 segundo para que o usuário possa ler o conteúdo exibido na tela antes de retornar ao menu principal.
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 3:
		system("cls");
		std::cout << "Operador ternario - Decisão\n";
		std::cout << "====================================\n";
		operadorternario();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 4:
		system("cls");
		std::cout << "Switch - Decisão\n";
		std::cout << "============================\n";
		Switch();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	default:
		std::cout << "Opção inválida!!! \n";
		break;
	}
}

void MenuRepetição(int opcao)
{
	system("cls");
	//Aqui foi chamado a função MenuRepeticao() que irá exibir o menu de repetição, onde o usuário poderá escolher qual assunto deseja ver.
	MenuRepeticao();
	std::cout << "Digite o número para vê o resultado: ";
	std::cin >> opcao;
	limparbuffer(); // Chamando a função limparbuffer();
	switch (opcao)
	{
	case 1:
		system("cls");
		std::cout << "While - Repetição\n";
		std::cout << "====================================\n";
		While();
		//Dentro do  case foi colocado uma pausa de 6 segundo para que o usuário possa ler o conteúdo exibido na tela antes de retornar ao menu principal.
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 2:
		system("cls");
		std::cout << "do while - Repetição\n";
		std::cout << "============================\n";
		do_while();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 3:
		system("cls");
		std::cout << "For - Repetição\n";
		std::cout << "============================\n";
		For();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 4:
		system("cls");
		std::cout << "For - Repetição\n";
		std::cout << "============================\n";
		GerandoNumerosAleatorio();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	}
}

void MenuFuncoes(int opcao)
{
	system("cls");
	//Aqui foi chamado a função MenuRepeticao() que irá exibir o menu de repetição, onde o usuário poderá escolher qual assunto deseja ver.
	Funcoes();
	std::cout << "Digite o número para vê o resultado: ";
	std::cin >> opcao;
	limparbuffer(); // Chamando a função limparbuffer();
	switch (opcao)
	{
	case 1:
		system("cls");
		std::cout << "Introdução - Funções\n";
		std::cout << "====================================\n";
		Introducao();
		//Dentro do  case foi colocado uma pausa de 6 segundo para que o usuário possa ler o conteúdo exibido na tela antes de retornar ao menu principal.
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 2:
		system("cls");
		std::cout << "Introdução - Funções\n";
		std::cout << "====================================\n";
		Prototipo();
		//Dentro do  case foi colocado uma pausa de 6 segundo para que o usuário possa ler o conteúdo exibido na tela antes de retornar ao menu principal.
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 3:
		system("cls");
		std::cout << "Cast - Funções\n";
		std::cout << "====================================\n";
		Cast();
		//Dentro do  case foi colocado uma pausa de 6 segundo para que o usuário possa ler o conteúdo exibido na tela antes de retornar ao menu principal.
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 4:
		system("cls");
		std::cout << "Variável Global - Funções\n";
		std::cout << "====================================\n";
		VariavelGlobal();
		//Dentro do  case foi colocado uma pausa de 6 segundo para que o usuário possa ler o conteúdo exibido na tela antes de retornar ao menu principal.
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 5:
		system("cls");
		std::cout << "Variável Estatica - Funções\n";
		std::cout << "====================================\n";
		Estaticas();
		//Dentro do  case foi colocado uma pausa de 6 segundo para que o usuário possa ler o conteúdo exibido na tela antes de retornar ao menu principal.
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 6:
		system("cls");
		std::cout << "Variável Estatica - Funções\n";
		std::cout << "====================================\n";
		ArgumentosPadrpesFuncoes();
		//Dentro do  case foi colocado uma pausa de 6 segundo para que o usuário possa ler o conteúdo exibido na tela antes de retornar ao menu principal.
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 7:
		system("cls");
		std::cout << "Arquivos TXT - Funções\n";
		std::cout << "====================================\n";
		Manipulacao_arquivo_txt();
		//Dentro do  case foi colocado uma pausa de 6 segundo para que o usuário possa ler o conteúdo exibido na tela antes de retornar ao menu principal.
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	
	default:
		break;
	}
}

void MenuPonteiros(int opcao)
{
	system("cls");
	//Aqui foi chamado a função MenuPonteiro() que irá exibir o menu de Ponteiro, onde o usuário poderá escolher qual assunto deseja ver.
	MenuPonteiros();
	std::cout << "Digite o número para vê o resultado: ";
	std::cin >> opcao;
	limparbuffer(); // Chamando a função limparbuffer();
	switch (opcao)
	{
	case 1:
		system("cls");
		std::cout << "Conceito - Ponteiro\n";
		std::cout.fill('-');
		std::cout.width(20);
		std::cout << "-\n";
		Conceito();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 2:
		system("cls");
		std::cout << "Atribuindo valores - Ponteiro\n";
		std::cout.fill('-');
		std::cout.width(20);
		std::cout << "-\n";
		Atribuindo_valor_ptr();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 3:
		system("cls");
		std::cout << "Atribuindo Ponteiro a outro Ponteiro\n";
		std::cout.fill('-');
		std::cout.width(20);
		std::cout << "-\n";
		Atribuindo_Ponteiro_a_outro_Ponteiro();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 4:
		system("cls");
		std::cout << "Ponteiro Void\n";
		std::cout.fill('-');
		std::cout.width(20);
		std::cout << "-\n";
		Ponteiro_void();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	default:
		break;
	}
}

void MenuReferencia(int opcao)
{
	system("cls");
	//Aqui foi chamado a função MenuReferencia() que irá exibir o menu de Referencia, onde o usuário poderá escolher qual assunto deseja ver.
	Menu_Referencia();
	std::cout << "Digite o número para vê o resultado: ";
	std::cin >> opcao;
	limparbuffer(); // Chamando a função limparbuffer();
	switch (opcao)
	{
	case 1:
		system("cls");
		std::cout << "\tConceito - Referência\n";
		std::cout.fill('-');
		std::cout.width(30);
		std::cout << "-\n";
		referencia::conceito();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 2:
		system("cls");
		std::cout << "\tPratica - Referência\n";
		std::cout.fill('-');
		std::cout.width(30);
		std::cout << "-\n";
		referencia::Pratica();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 3:
		system("cls");
		std::cout << "Passagem de Argumentos para funções por valor\n";
		std::cout.fill('-');
		std::cout.width(30);
		std::cout << "-\n";
		referencia::Passagem_de_Argumentos_funcoes_por_valor();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 4:
		system("cls");
		std::cout << "Passagem de Argumentos para funções por Referencia\n";
		std::cout.fill('-');
		std::cout.width(30);
		std::cout << "-\n";
		referencia::Passagem_de_Argumentos_funcoes_por_referencia();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 5:
		system("cls");
		std::cout << "Passagem de Argumentos para funções por Ponteiros\n";
		std::cout.fill('-');
		std::cout.width(30);
		std::cout << "-\n";
		referencia::Passagem_de_Argumentos_funcoes_por_ponteiro();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;

	default:
		break;
	}
}

void MenuVetoresArray(int opcao)
{
	system("cls");
	Menu_Vetores_Array();
	std::cout << "Digite o número para vê o resultado: ";
	std::cin >> opcao;
	limparbuffer(); // Chamando a função limparbuffer();
	switch (opcao)
	{
	case 1:
		system("cls");
		std::cout << "Conceitos - Vetores e Arrays\n";
		std::cout.fill('-');
		std::cout.width(30);
		std::cout << "-\n";
		vetoresArray::conceito();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 2:
		system("cls");
		std::cout << "Declarando Array - Vetores e Arrays\n";
		std::cout.fill('-');
		std::cout.width(30);
		std::cout << "-\n";
		vetoresArray::declarando_array();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 3:
		system("cls");
		std::cout << "Algoritmos de busca - Array e Vetores\n";
		std::cout.fill('-');
		std::cout.width(30);
		std::cout << "-\n";
		vetoresArray::Busca_vetores();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 4:
		system("cls");
		std::cout << "Algoritmos de ordenação - Array e Vetores\n";
		std::cout.fill('-');
		std::cout.width(30);
		std::cout << "-\n";
		vetoresArray::Algoritmo_Ordenado();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 5:
		system("cls");
		std::cout << "Array(Vetores) Para Funções - Array e Vetores\n";
		std::cout.fill('-');
		std::cout.width(30);
		std::cout << "-\n";
		vetoresArray::Array_para_Funcao();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 6:
		system("cls");
		std::cout << "Calculando Tamanho do Vetor - Array e Vetores\n";
		std::cout.fill('-');
		std::cout.width(30);
		std::cout << "-\n";
		vetoresArray::calculando_tamanho_vetor();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 7:
		system("cls");
		std::cout << "Calculando Tamanho do Vetor - Array e Vetores\n";
		std::cout.fill('-');
		std::cout.width(30);
		std::cout << "-\n";
		vetoresArray::Array_Multidimensional();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 8:
		system("cls");
		std::cout << "For each- Array e Vetores\n";
		std::cout.fill('-');
		std::cout.width(30);
		std::cout << "-\n";
		vetoresArray::foreach();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 9:
		system("cls");
		std::cout << "Lista - Array e Vetores\n";
		std::cout.fill('-');
		std::cout.width(30);
		std::cout << "-\n";
		vetoresArray::Lista();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	default:
		break;
	}
}

void Menu_OperacaoAritmetimetica_ponteiros(int opcao)
{
	system("cls");
	Menu_OperacaoAritmetimetica_ponteiros();
	std::cout << "Digite o número para vê o resultado: ";
	std::cin >> opcao;
	limparbuffer(); // Chamando a função limparbuffer();
	switch (opcao)
	{
	case 1:
		system("cls");
		std::cout << "Relação de Array com ponteiros - Operação aritmética com ponteiros\n";
		std::cout.fill('-');
		std::cout.width(30);
		std::cout << "-\n";
		ponteiros::arrayeponteiros();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	default:
		break;
	}
}

void Menu_Programacao_Orientada_A_Objetos(int opcao)
{
	system("cls");
	Programacao_Orientada_A_Objetos();
	std::cout << "Digite o número para vê o resultado: ";
	std::cin >> opcao;
	limparbuffer(); // Chamando a função limparbuffer();
	switch (opcao)
	{
	case 1:
		system("cls");
		std::cout << "Estrutura\n";
		std::cout.fill('-');
		std::cout.width(30);
		std::cout << "-\n";
		ProgramacaoOrientadaAObjetos::ParadigmaDaProgramacaoEstruturada();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 2:
		system("cls");
		std::cout << "Declarando Classes\n";
		std::cout.fill('-');
		std::cout.width(30);
		std::cout << "-\n";
		ProgramacaoOrientadaAObjetos::DeclarandoClasses();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 3:
		system("cls");
		std::cout << "Notação Flecha\n";
		std::cout.fill('-');
		std::cout.width(30);
		std::cout << "-\n";
		ProgramacaoOrientadaAObjetos::DeclarandoClasses();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 4:
		system("cls");
		std::cout << "Conta Bancaria\n";
		std::cout.fill('-');
		std::cout.width(30);
		std::cout << "-\n";
		ProgramacaoOrientadaAObjetos::ContaBancaria();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 5:
		system("cls");
		std::cout << "\tHerança\n";
		std::cout.fill('-');
		std::cout.width(30);
		std::cout << "-\n";
		ProgramacaoOrientadaAObjetos::Heranca();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	default:
		break;
	}
}

void Menu_Structs(int opcao)
{
	system("cls");
	Menu_Structs();
	std::cout << "Digite o número para vê o resultado: ";
	std::cin >> opcao;
	limparbuffer(); // Chamando a função limparbuffer();
	switch (opcao)
	{
	case 1:
		system("cls");
		std::cout << "Conceito - Structs\n";
		std::cout.fill('-');
		std::cout.width(30);
		std::cout << "-\n";
		structs::conceito();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 2:
		system("cls");
		std::cout << "Ponteiros - Structs\n";
		std::cout.fill('-');
		std::cout.width(30);
		std::cout << "-\n";
		structs::StructPonteiro();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 3:
		system("cls");
		std::cout << "Ponteiros - Structs\n";
		std::cout.fill('-');
		std::cout.width(30);
		std::cout << "-\n";
		structs::Cadastrolivro();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 4:
		system("cls");
		std::cout << "Structs para função - Structs\n";
		std::cout.fill('-');
		std::cout.width(30);
		std::cout << "-\n";
		structs::StructParaFuncao();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
	case 5:
		system("cls");
		std::cout << "Structs para função - Structs\n";
		std::cout.fill('-');
		std::cout.width(30);
		std::cout << "-\n";
		structs::Structaninhadas();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	case 6:
		system("cls");
		std::cout << "Structs para função - Structs\n";
		std::cout.fill('-');
		std::cout.width(30);
		std::cout << "-\n";
		structs::ExibindoDatoeHora();
		std::this_thread::sleep_for(std::chrono::seconds(6));
		system("cls");
		break;
	default:
		break;
	}
}
