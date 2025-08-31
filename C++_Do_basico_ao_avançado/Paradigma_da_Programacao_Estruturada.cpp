#include "Funcao.h"

//programação estruturada
void Coordenadas(int x, int y, int z = 1)
{
	x *= 10;
	y *= 10;
	z *= 10;
	std::cout << "(" << x << " - " << y << " - " << z << ")\n";
}
//Programação Orientada a Objetos
class Coordenada {
private:
	float eixoX{ 1.05f };
	float eixoY{ 2.15f };
	float eixoZ{ 3.25f };
public:
	void MostrarCoordenadas() const
	{
		std::cout << "(" << eixoX << " - " << eixoY << " - " << eixoZ << ")\n";
	}
};

void ProgramacaoOrientadaAObjetos::ParadigmaDaProgramacaoEstruturada()
{
	/*
	* Modulirazação
	*	Ao longo das Décadas do século 20 os programas(softwares) foram se tornando cada vez mais complexos, e a necessidade de organizar o código se tornou evidente.
	* 
	* Logo após essa crise de complexidade, surgiu o paradigma da programação estruturada, que é um modelo de programação que visa organizar o código em módulos, facilitando a leitura e manutenção do código.
	* 
	*Esse paradigma tem inicio de leitura de cima para baixo, ou seja, o código é lido de cima para baixo, e cada módulo é responsável por uma parte específica do código.
	* 
	* Top Doown
	*	O código é planejado com foco primeiramente no programa principal(oque possui o main())
	*	Depois funções que aparecem dentro do programa principal.
	*	Seguindo por funções menores que necessária para as funções maiores.
	*	Isso ocorre até que o nível de detalhamento permita o início da codigicação utilizando sempre algumas funções.
	* 
	* Programação Estruturada
	*	É uma forma, uma abordagem, um paradigma, utilizado para resolver problemas computacionais
	*	Tem foco no processoe  ações que o progrma faz
	*	Os programas são no geral uma coleção de funções que são chamadas por outras funções, formando uma hierarquia de chamadas.
	*	Dados sãos passados como argumentos para as funções.
	*	Estes dados são declarados separadamente em diversas partes do programa(eles não são agrupados em uma entidade especifica)
	*	
	* Na Programação Estruturadas
	*	Os programas são divididos em módulos pequenos independentes.
	*	Programação baseada em estruturas de dados e sub-rotinas(funções).
	*	Divide as tarefas em formas modulares, onde cada módulo é responsável por uma parte específica do código.
	*	Os dados se movem abertamente entre os módulos, ou seja, não há encapsulamento de dados.
	*	Em partes do código é possível utilizar valor de uma variável, sem permissão]
	*	Funções são utilizadas para modificar dados em variáveis e também para retornar dados
	*	Funcionalidades são separadas em bibliotecas e arquivos .h
	*	Pode-se criar uma biblioteca com as funções e sub-rotinas que podem ser usadas em outros programas, ou, por outros programadores.
	*	Fornece menos reutilização e mais dependência de funções
	*	Menos abstração e menos flexibilidade
	* 
	* Probelemas na Programação Estruturada
	*	As funções Precisam conhecer a estrutura dos dados
	*	Caso a estrutura de um dado mude, várias funções deverão ser modificadas
	*	Quanto mais o programa cresce mais difícil de manter, reutilizar e de evitar buhs
	*/	
	Coordenadas(1, 2);  

	/*
	* Programação Orientada a Objetos
	*	É baseada ma análise de BOTTOM-UP(De baixo para cima)
	*	O prrograma é planejado com foco nos elementos básicos que fazem parte do problema
	*	Cada elemento tem características e funções bem especificas
	*	Objetos criados a partir destes elementos(classes), deverão interagir entre si até o programa ser produzido
	*	O nome Bottom-up é dado porque você efetua o planejamento a partir dos elementos básicos(Bottom) do software até atingir o programa inteiro(Up).
	*	O que importa é a representação(classe) de cada elemento do mundo real para um objeto
	*	Programação Orientada a Objetos é projetada com foco nos dados(e não em funções)
	*	Na POO, os programas são divididos em entidades pequenas chamada de classes.
	*	Fornece mais reutilização e menos dependência de funções
	*	Mais abstração e mais flexibilidade
	*	Suporta rança, polimorfismo e encapsulamento
	* 
	*/
	std::cout << "\nProgramação Orientada a Objetos\n";
	Coordenada coordenada;
	coordenada.MostrarCoordenadas();
}


