#include "Funcao.h"
//Usada para  função std::setw()
#include <iomanip>
//Usada para função GetLargestConsoleWindowSize()
#include <windows.h>
//chamando a função string
#include <string>

COORD GotoXY(int x, int y) {
	HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
	COORD posicao;
	posicao.X = 5;
	posicao.Y = 5;
	SetConsoleCursorPosition(hConsole, posicao);
	return posicao;
}

void Centralizando() {
	/*
	* Existe variás formas de centralizar um texto na tela, a  primeira a ser mostrada aqui é  usando a função std::setw() da biblioteca <iomanip>.
	*
	* std::setw() é uma função que define o tamnho do campo da saída de fluxo cout como n caracteres e justifica o texto à direita dentro desse campo.
	*/
	std::cout << std::setw(45) << " Centralizando o texto na tela " << std::endl;
	/*
	* Outra forma é obter o tamanho da tela automaticamente usando a API do Windows (windows.h).
	* Com a fução GetLargestConsoleWindowSize() que retorna as cordenadas máxima da tela, e podemos usar isso para determinar a largura da tela.
	*/
	HANDLE screen = GetStdHandle(STD_OUTPUT_HANDLE); // Aqui obtem a janela do console padrão. E coloca em screen um endereço para manipular (HANDLE) esta janela,
	COORD max_size = GetLargestConsoleWindowSize(screen);//Max_size terá as coordenadas X(Largura) e Y(altura) Então max_size.X terá a Largura máxima da tela e max_size.Y a altura máxima da tela.

	//Na largura_tela, armazenará a largura do console em caracteres.
	std::string str = "Exempo de texto sentralizado na tela usando windows.h";
	int largura_tela = max_size.X; // Largura do console obtida automaticamente.
	int tam = str.length(); // Tamanho do texto que queremos centralizar.
	if (tam % 2 == 0)
	{
		str += " "; // Se o tamanho do texto for par, adiciona um espaço no final para centralizar corretamente.
	}
	std::cout << std::setw((largura_tela / 2) + tam / 2) << std::right << str << std::endl; // Aqui usamos std::setw() para centralizar o texto na tela.

	/*
	* Usando a mesma API do Windows, podemos posicionar o texto em uma posição especifica na tela, usando a função SetConsoleCursorPosition().
	*/
	COORD Posicao;
	Posicao = GotoXY(10, 10); // Aqui definimos a posição do cursor na tela, onde queremos que o texto apareça.
	std::cout << "Texto posicionado na tela na posição X: " << Posicao.X << " Y: " << Posicao.Y << std::endl; // Aqui imprimimos o texto na posição definida.
	
}