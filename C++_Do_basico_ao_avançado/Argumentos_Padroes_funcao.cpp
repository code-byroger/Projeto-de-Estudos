#include "Funcao.h"

//Prototipos
void coordenadas(int x, int y, int z);
void ArgumentosPadrpesFuncoes()
{
	/*
	* Um argumento padrão é um valor usado automaticamente se omitir o argumento correspondente a uma chamada de função
	*/
	coordenadas(5, 4, 3);
}

void coordenadas(int x, int y, int z)
{
	x *= 10;
	y *= 10;
	z *= 10;
	std::cout << "( " << x << " - " << y << " - " << z << " )" << std::endl;
	
}
