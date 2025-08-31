#include "Funcao.h"

void ExercicioCin(){
	/*
	* Crie um programa que receba do usuário três valores do tipo real e coloque na tela os três valores e a média aritmética desses valores.
	*/
	float a, b, c, media;
	//Colhendo dados do usuário
	std::cout << "Digite a primeira nota: ";
	std::cin >> a;
	std::cout << "Digite a segunda nota: ";
	std::cin >> b;
	std::cout << "Digite a terceira nota: ";
	std::cin >> c;
	//Realizando a operação dos dados
	media = (a + b + c) / 3;

	//Exibindo os dados na tela
	std::cout << " Priemria nota: " << a << std::endl;
	std::cout << " Segunda nota: " << b << std::endl;
	std::cout << " Terceira nota: " << c << std::endl;
	std::cout << "A média aritmética é: " << media << std::endl;


}