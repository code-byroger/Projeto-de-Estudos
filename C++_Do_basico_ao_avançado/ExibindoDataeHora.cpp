#define _CRT_SECURE_NO_WARNINGS
#include "Funcao.h"
#include <ctime>


void structs::ExibindoDatoeHora()
{
	/*
	* struct tm
	* {
	*	int tm_sec; = Representa os segundos de 0 a 59
	*	int tm_min; = Representa os minutos de 0 a 59
	*	int tm_hour; = Representa as horas de 0 a 24
	*	int tm_mday; = dia do mês de 1 a 31
	*	int tm_mon; = Representa os meses do ano de 0  a 11
	*	int tm_year; = Representa o ano apartir de 1900
	*	int tm_wday; = Dia da semana de 0 (domingo) até 6 (Sábado)
	*	int tm_yday; = Dia do ano de 1 a 365
	*	int tm_isdst; = Indica o horário de verão se for diferente de zero
	* }
	*/
	//o tipo tipo de dados time_t é usado para representar o tempo de calendário
	//Time contem os segundos desde 1970
	time_t HoraAtual = time(0);
	/*
	* função localtime
	*	Recebe tempo em segundos de uma variável do tipo time_t, converte para o tempo local, armazena os dados na strutc e retorna um ponteiro para uma struct do tipo tm com os dados lacais.
	*/
	tm* MinhaHora = localtime(&HoraAtual);
	std::cout << "\nHora: " << 1 + MinhaHora->tm_hour << ":" << 1 + MinhaHora->tm_min << ":" << 1 + MinhaHora->tm_sec;
	std::cout << "\nDia: " << MinhaHora->tm_mday;
	std::cout << "\nMês: " << MinhaHora->tm_mon;
	std::cout << "\nAno: " << 1900 + MinhaHora->tm_year << "\n";

	//Existe outra forma para imprimir, porém é em ingles
	time_t Tempo = time(NULL);
	std::cout << ctime(&Tempo) << std::endl;

}