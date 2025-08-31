#include "Funcao.h"
#include <iomanip> // Para manipulação de precisão de float e double
//Importação de bibliotecas necessárias para usar a tabela unicode
#include <fcntl.h>
#include <io.h>

//Chama o limite dos tipos de dados
#include <limits> // Para limites de tipos de dados

void inteiro();
void Float();
void Double();
void Char();
void Boolean();
void Modificador_de_tipo();
void tamanhoMinMax();
void tipodedados()
{
	int decisao;
	std::cout << "Escolha o tipo de dado que deseja ver: \n";
	std::cout << "1 - Inteiro \n";
	std::cout << "2 - Float \n";
	std::cout << "3 - Double \n";
	std::cout << "4 - Char \n";
	std::cout << "5 - String \n";
	std::cout << "6 - Booleano \n";
	std::cout << "7 - Modificador de tipo \n";
	std::cout << "8 - Tamanho minimo e máximo de cada tipo de dado \n";
	std::cout << "---------------------------------------- \n";
	std::cin >> decisao;

	switch (decisao)
	{
	case 1 :
		system("cls"); // Limpa a tela
		std::cout << "Você escolheu o tipo de dado Inteiro. \n";
		std::cout << "---------------------------------------- \n";
		inteiro(); // Chama a função para trabalhar com inteiros
		break;
	case 2:
		system("cls"); // Limpa a tela
		std::cout << "Você escolheu o tipo de dado Float. \n";
		std::cout << "---------------------------------------- \n";
		Float(); // Chama a função para trabalhar com float
		break;
	case 3:
		system("cls"); // Limpa a tela
		std::cout << "Você escolheu o tipo de dado Double. \n";
		std::cout << "---------------------------------------- \n";
		Double(); // Chama a função para trabalhar com double
		break;
	case 4:
		system("cls"); // Limpa a tela
		std::cout << "Você escolheu o tipo de dado Char. \n";
		std::cout << "---------------------------------------- \n";
		Char(); // Chama a função para trabalhar com char
		break;
	case 5:
		system("cls"); // Limpa a tela
		std::cout << "Você escolheu o tipo de dado String. \n";
		std::cout << "---------------------------------------- \n";
		//String(); // Chama a função para trabalhar com string
		break;
	case 6:
		system("cls"); // Limpa a tela
		std::cout << "Você escolheu o tipo de dado Booleano. \n";
		std::cout << "---------------------------------------- \n";
		Boolean(); // Chama a função para trabalhar com booleano
		break;
	case 7:
		system("cls");
		std::cout << "Você escolheu o modificador de tipo. \n";
		std::cout << "---------------------------------------- \n";
		Modificador_de_tipo();
		break;
	case 8:
		system("cls"); // Limpa a tela
		std::cout << "Tamanho mínimo e máximo de cada tipo de dado: \n";
		std::cout << "---------------------------------------- \n";
		tamanhoMinMax();
		break;
	default:
		std::cout << "Opção inválida. Por favor, escolha um número de 1 a 6." << std::endl;
		break;
	}
	
	//Explixação sobre tipos de dados em C++:
	// 
	// 
	// Para criar um espaço na memória, é necessário declarar o tipo de dado primeiro.
	// Tipos comuns: int, float, double, char, string, bool, void.
	
	/*Tipo de dados define uma coleção de valores de dados e um conjunto de operações pré-definidas sobre eles.
	* Também é uma classificação de dados que informa ao compilador como o programador pretende usar os dados.
	*/

	//Tipo inteiro
	// Inteiros são números inteiros, sem casas decimais, podendo ser negativo ou positivo.
	int idade = 30; // Inteiro

	

	/*
	* Tipo float
	*	Armazena números com casas decimais, mas com precisão limitada.
	*/
	float real = 2.15f; //Números real com precisão limitada

	/*
	* Tipo double:
	*	Armazena números com casas decimais, mas com maior precisão que o float.
	*/ 
	double real2 = 3.14159; //Números real com maior precisão

	/*
	* Tipo char:
	*	Usado para armazenar um único caractere, como letras e/ou símbolos.
	*	Caso desejamos armazenar mais de um caractere, deve-se usar o tipo string ou array de char.
	*/
	char letra = 'A'; // Armazena um único caractere
	char letraVetor[5]{ 'A', 'B', 'C', 'D', 'E' }; // Array de char para armazenar múltiplos caracteres
	/*
	* Tipo string:
	* Usado para armazenar uma sequência de caracteres, como palavras ou frases.
	*/
	std::string nome = "João"; // Armazena uma sequência de caracteres (string)
	/*
	* Tipo booleano (bool):
	*	Utilizado para armazenar valores lógicos, como verdadeiro (true) ou falso (false).
	*/
	bool isTrue = true; // Armazena um valor booleano (verdadeiro ou falso)
	/*
	* Tipo void:
	*	Significa que uma função não retorna nenhum valor. Um exemplo é a função que estamos utilizando agora do tipo void.
	*/

}
void inteiro()
{
	//Prática de programação:
	//tipo inteiro:

	int numero;
	std::cout << "Digite um número inteiro: ";
	std::cin >> numero; // Lê um número inteiro do usuário
	std::cout << "Você digitou: " << numero << std::endl; // Exibe o número digitado
	std::cout << "---------------------------------------- \n";

	//Operação matemática simples com inteiros:
	std::cout << "Exemplo de calculo com variável inteiro \n";
	std::cout << "---------------------------------------- \n";

	int a, b, c;
	std::cout << "Digite o primeiro números: ";
	std::cin >> a; // Lê números inteiros do usuário
	std::cout << "Digite o segundo números: ";
	std::cin >> b; // Lê dois  inteiros do usuário
	c = a + b; // Realiza a soma dos números digitados e armazena o resultado na variável c
	std::cout << a << " + " << b << " = " << c << std::endl;
	std::cout << "---------------------------------------- \n";

	std::cout << "Verificando o tamanho da variável \n";
	std::cout << "---------------------------------------- \n";

	// sizeof(variável) Exibe o tamanho da variável em bytes
	std::cout << "Tamanho da variável a: " << sizeof(a) << " bytes" << std::endl;
	std::cout << "Tamanho da variável b: " << sizeof(b) << " bytes" << std::endl;
	std::cout << "Tamanho da variável c: " << sizeof(c) << " bytes" << std::endl;
	std::cout << "---------------------------------------- \n";
	std::cout << "Verificando o enderreço da variável na memória \n";
	std::cout << "---------------------------------------- \n";
	std::cout << "Endereço da variável a: " << &a << std::endl;
	std::cout << "Endereço da variável b: " << &b << std::endl;
	std::cout << "Enderreço da variável c: " << &c << std::endl;
	std::cout << "---------------------------------------- \n";
	/*
	* Para usar apenas inteiros positivos, pode-se usar o tipo unsigned int.
	*/
	unsigned int idadePositiva = 25; // Inteiro positivo (sem sinal)

	//Prática de programação:
	//tipo inteiro positivo:
	std::cout << "Exemplo de variável inteiro somente positivos \n";
	unsigned int n;
	std::cout << "Digite um número inteiro: ";
	std::cin >> n; // Lê um número inteiro do usuário
	if (n > 0)
	{
		//Verifica se o número é positivo
		std::cout << "Você digitou: " << n << std::endl; // Exibe o número digitado
	}
	else {
		std::cout << "Por favor, digite um número positivo. " << std::endl;
	}

	std::cout << "---------------------------------------- \n";

	//Operação matemática simples com inteiros:
	std::cout << "Exemplo de calculo com variável inteiro  somente positivos \n";
	std::cout << "---------------------------------------- \n";

	unsigned int d, e, f;
	std::cout << "Digite o primeiro números: ";
	std::cin >> d; // Lê números inteiros do usuário
	std::cout << "Digite o segundo números: ";
	std::cin >> e; // Lê dois  inteiros do usuário
	if (d and e > 0)
	{

		f = d + e; // Realiza a soma dos números digitados e armazena o resultado na variável c
		std::cout << d << " + " << e << " = " << f << std::endl;
		std::cout << "---------------------------------------- \n";

		std::cout << "Verificando o tamanho da variável \n";
		std::cout << "---------------------------------------- \n";

		// sizeof(variável) Exibe o tamanho da variável em bytes
		std::cout << "Tamanho da variável a: " << sizeof(d) << " bytes" << std::endl;
		std::cout << "Tamanho da variável b: " << sizeof(e) << " bytes" << std::endl;
		std::cout << "Tamanho da variável c: " << sizeof(f) << " bytes" << std::endl;
		std::cout << "---------------------------------------- \n";
		std::cout << "Verificando o enderreço da variável na memória \n";
		std::cout << "---------------------------------------- \n";
		std::cout << "Endereço da variável a: " << &d << std::endl;
		std::cout << "Endereço da variável b: " << &e << std::endl;
		std::cout << "Enderreço da variável c: " << &f << std::endl;
	}
	else {
		std::cout << "Por favor, digite um número positivo. " << std::endl;
	}
}
void Float() {
	//Prática de programação:
	//tipo float:
	float numero;
	std::cout << "Digite um número float: ";
	std::cin >> numero;
	std::cout << "Você digitou: " << numero << std::endl; // Exibe o número digitado
	std::cout << "---------------------------------------- \n";
	std::cout << "Tamanho da variável float: " << sizeof(numero) << " bytes" << std::endl; // Exibe o tamanho da variável em bytes
	std::cout << "Endereço da variável float: " << &numero << std::endl; // Exibe o endereço da variável na memória
}
void Double() {
	//Prática de programação:
	//tipo double:
	float numero;
	std::cout << "Digite um número double: ";
	std::cin >> numero;
	//std::setprecision(12) é usado para definir a precisão de exibição do número double fazendo com que ele exiba até 12 casas decimais.
	std::cout << "Você digitou: " << std::setprecision(12) << numero << std::endl; // Exibe o número digitado
	std::cout << "---------------------------------------- \n";
	std::cout << "Tamanho da variável double: " << sizeof(numero) << " bytes" << std::endl; // Exibe o tamanho da variável em bytes
	std::cout << "Endereço da variável double: " << &numero << std::endl; // Exibe o endereço da variável na memória
}
void Char() {
	//Tipo char:
	char caractere;
	std::cout << "Digite um caractere: ";
	std::cin >> caractere;
	std::cout << "Você digitou: " << caractere << std::endl; // Exibe o caractere digitado
	std::cout << "---------------------------------------- \n";
	std::cout << "Tamanho da variável char: " << sizeof(caractere) << " bytes" << std::endl; // Exibe o tamanho da variável em bytes
	std::cout << "Endereço da variável char: " << (void *) & caractere << std::endl; // Exibe o endereço da variável na memória
	std::cout << "---------------------------------------- \n";
	std::cout << "Exemplo de array de char: \n";
	char letras[5]; // Declara um array de char com 5 posições
	std::cout << "Digite 5 caracteres: ";
	for (int i = 0; i < 5; i++) {
		std::cin >> letras[i]; // Lê 5 caracteres do usuário
	}
	std::cout << "Você digitou: ";
	for (int i = 0; i < 5; i++) {
		std::cout << letras[i] << " "; // Exibe os caracteres digitados
	}
	std::cout << std::endl;
	std::cout << "Tamanho do array de char: " << sizeof(letras) << " bytes" << std::endl; // Exibe o tamanho do array em bytes
	std::cout << "Endereço do array de char: " << static_cast<void*>(letras) << std::endl; // Exibe o endereço do array na memória
	std::cout << "---------------------------------------- \n";

	char unicodeChar;
	//Além disso, é possível usar o tipo unicode para armazenar caracteres especiais ou emojis.
	std::cout << "Exemplo de caractere unicode: \n";
	_setmode(_fileno(stdout), _O_U16TEXT); // Configura o console para aceitar caracteres unicode
	std::wcout << L"Digite um caractere unicode: ";
	std::cin >> unicodeChar; // Lê um caractere unicode do usuário
	std::wcout << L"Você digitou: " << unicodeChar << std::endl; // Exibe o caractere unicode digitado

}
void Boolean() {
	//Tipo booleano:
	bool bvalor;
	std::cout << "Digite 1 para verdadeiro (true) ou 0 para falso (false): ";
	std::cin >> bvalor;

	if (bvalor) {
		std::cout << "Você digitou um valor: verdadeiro (true)" << std::endl;
	}
	else {
		std::cout << "Você digitou um valor: falso (false)" << std::endl;
	}

	//bool pode ser true ou 1 ou qualquer coisa diferente de 0
	//Já false é igual a 0 ou false
}
void Modificador_de_tipo() {
	/*
	* Os modificadores pode aumentar a capacidade de armazenamento, diminuir, definir que a faixa numérica será a positiva ou negativa, entre outros.
	*/

	/*
	* Tem 4 modificadores de tipos disponíveis
	* Signed: é o padrão, permite números negativos e positivos.
	*	Aceita valores positivos incluindo o 0 e também negativos, por padrão, quando declaramos o tipo int ele será signed.
	*	Exemplo: 
			Como seria: signed int idade = -30;
	*		Por padrão: int idade = -30;
	*/
	std::cout << "Exemplo de variável inteiro com sinal (signed): \n";
	signed int idade = -30;
	std::cout << "Idade (signed): " << idade << std::endl; // Exibe a idade com sinal (pode ser negativo)
	/* 
	* unsigned: permite apenas números positivos.
	*	Tipos de dados marcados como unsigned não podem conter valores negativos, apenas positivos e 0.
	*/
	std::cout << "Exemplo de variável inteiro sem sinal (unsigned): \n";
	unsigned int idadePositiva = 25; // Inteiro positivo (sem sinal)
	std::cout << "Idade Positiva (unsigned): " << idadePositiva << "\n";
	/* long: aumenta a capacidade de armazenamento do tipo de dado.
	*	Desejamos aumentarr a capacidade de armazenamento do tipo de dados.
	*/
	std::cout << "Exemplo de variável inteiro longo (long): \n";
	long long int numeroGrande = 9223372036854775807; // Inteiro longo (capacidade aumentada)
	std::cout << "Número Grande (long): " << numeroGrande << std::endl; // Exibe o número grande
	/* short: diminui a capacidade de armazenamento do tipo de dado.
	*	Indica que o tipo de dado terá uma capacidade de armazenamento menor que o padrão.
	*/
	std::cout << "Exemplo de variável inteiro curto (short): \n";
	short int numeroPequeno = 32767; // Inteiro curto (capacidade diminuída)
	std::cout << "Número Pequeno (short): " << numeroPequeno << std::endl; // Exibe o número pequeno
	/* 
	* Sizeof: é um operador que retorna o tamanho em bytes de um tipo de dado ocupa na memória.
	*
	*/
	std::cout << "Exemplo de sizeof: \n";
	std::cout << "Tamanho do tipo signed int: " << sizeof(signed int) << " bytes" << std::endl;
	std::cout << "Tamanho do tipo unsigned int: " << sizeof(unsigned int) << " bytes" << std::endl;
	std::cout << "Tamanho do tipo long long int: " << sizeof(long long int) << " bytes" << std::endl;
	std::cout << "Tamanho do tipo short int: " << sizeof(short int) << " bytes" << std::endl;
	std::cout << "---------------------------------------- \n";
}
void tamanhoMinMax() {
	//Exibe o tamanho mínimo e máximo de cada tipo de dado
	
	//Tipo int
	std::cout << "int: " << "Minimo: " << std::numeric_limits<int>::min() << " a " << "Maximo:" << std::numeric_limits<int>::max() << std::endl;
	//Tipo unsigned int
	std::cout << "unsigned int: " << "Minimo: " << std::numeric_limits<unsigned int>::min() << " a " << "Maximo: " << std::numeric_limits<unsigned int>::max() << std::endl;
	//Tipo float
	std::cout << "float: " << "Minimo: "  << std::numeric_limits<float>::min() << " a " << "Maximo: " << std::numeric_limits<float>::max() << std::endl;
	//Tipo double
	std::cout << "double: " << "Minimo: " << std::numeric_limits<double>::min() << " a " << "Maximo: " << std::numeric_limits<double>::max() << std::endl;
	//Tipo char
	std::cout << "char: " << "Minimo: " << static_cast<int>(std::numeric_limits<char>::min()) << " a "
		<< "Maximo: " << static_cast<int>(std::numeric_limits<char>::max()) << std::endl;
	//tipo boolean
	std::cout << "bool: 0 (false) a 1 (true)" << std::endl; // Booleano só tem dois valores
	//Tipo short int
	std::cout << "short int: " << "Minimo: " << std::numeric_limits<short int>::min() << " a " << "Maximo: " << std::numeric_limits<short int>::max() << std::endl;
	//Tipo long long int
	std::cout << "long long int: " << "Minimo: " << std::numeric_limits<long long int>::min() << " a " << "Maximo: " << std::numeric_limits<long long int>::max() << std::endl;
	
	std::cout << "---------------------------------------- \n";
}
