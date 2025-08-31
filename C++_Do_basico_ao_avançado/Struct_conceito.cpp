#include "Funcao.h"

struct Data
{
	int dia;
	int mes;
	int ano;
};
void structs::conceito()
{
	/*
	* Oque são Structs:
	*	Structs são estruturas de dados que permitem agrupar diferentes tipos de dados sob um mesmo nome. Elas são úteis para organizar dados relacionados, como atributos de um objeto.
	*	Esses elementos é conhecido como membros, e podem ter diferentes tipos e diferentes tamanhos.
	*	Exemplo de uso:
	*		struct Produto
			{
	*			int id;
				float preco;
				double peso;
				std::string nome;
	*		};
	*	É uma forma de criar um tipo definido pelo usuário, permitindo que você crie suas próprias estruturas de dados personalizadas,  utilizando a palavra-chave `struct`.
	*	Em classe por padrão os membros são privados, já em struct por padrão os membros são públicos.
	*/

	Data Agenda;
	Agenda.dia = 27;
	Agenda.mes = 07;
	Agenda.ano = 2025;

	std::cout << "Data: " << Agenda.dia << "/" << Agenda.mes << "/" << Agenda.ano << std::endl;
}