#include "Funcao.h"

struct Data
{
	static int contador;
	int id;
	int dia;
	int mes;
	int ano;
	
	Data() 
	{
		id = contador++; // Incrementa o contador para cada instância criada
		// Construtor padrão
		std::cout << "Construtor " << id << " padrão chamado!\n"; 
	} 
	~Data() { std::cout << "Destrutor " << id << " chamado!\n"; } // Destrutor
}; 
int Data::contador = 1; // Inicializa o contador estático

void structs::StructPonteiro()
{
	Data Agenda;
	{
		/*
		* Aqui estamos colocando Agenda Ponteiro na memória Heap, não será destruído ao final do escopo, a menos que seja deletado manualmente.
		*/
		Data* AgendaPonteiro = new Data; // Alocando memória dinamicamente
		delete AgendaPonteiro; // Liberando a memória alocada
	}
}