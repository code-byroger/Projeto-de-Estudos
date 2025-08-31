#pragma once
#include <iostream>
#include <string>
//Bibiliotecas para demorar o tempo de execução do programa
#include <chrono>
#include <thread>




//Menus
void Exercicios();
void menu();
void MenuDecisao();
void MenuRepeticao();
void Funcoes();
void MenuPonteiros();
void Menu_Referencia();
void Menu_Vetores_Array();
void Menu_OperacaoAritmetimetica_ponteiros();
void Programacao_Orientada_A_Objetos();
void Menu_Structs();



//Fundamentos
void variavel();
void tipodedados();
void Constantes();
void Centralizando();
void Cin();
void OperadoresAritmeticos();
void OperadoresRelacionais();
void OperadoresLogicos();
void Printf();
void IncrementoDecremento();

//Decisões
void IfeElse();
void ifelse_composto();
void operadorternario();
void Switch();


//Repetição
void While();
void do_while();
void For();
void GerandoNumerosAleatorio();

//Funções
void Introducao();
void Prototipo();
void Cast();
void VariavelGlobal();
void Estaticas();
void ArgumentosPadrpesFuncoes();
void AdicionandoSom();
void Manipulacao_arquivo_txt();

//Ponteiros
void Conceito();
void Atribuindo_valor_ptr();
void Atribuindo_Ponteiro_a_outro_Ponteiro();
void Ponteiro_void();

// Operação aritmética de ponteiros

namespace ponteiros
{
	void arrayeponteiros();
}
//Referemcia
namespace referencia
{
	void conceito();
	void Pratica();
	void Passagem_de_Argumentos_funcoes_por_valor();
	void Passagem_de_Argumentos_funcoes_por_referencia();
	void Passagem_de_Argumentos_funcoes_por_ponteiro();
}

//Vetores e Array
namespace vetoresArray
{
	void conceito();
	void declarando_array();
	void Busca_vetores();
	void Algoritmo_Ordenado();
	void Lista();
	void Array_para_Funcao();
	void calculando_tamanho_vetor();
	void Array_Multidimensional();
	void foreach();
}

//Programação Orientada a Objetos

namespace ProgramacaoOrientadaAObjetos
{
	void ParadigmaDaProgramacaoEstruturada();
	void DeclarandoClasses();
	void NotacaoFlecha();
	void ContaBancaria();
	void Heranca();
	
}

/*
* Aqui é aonde existem apenas as declarações dos atributos e métodos da classe. Aqui não existe atribuição somente no .cpp "como já sabemos"
* 
*/
class Conta
{
	//Tudo que tiver dentro do private, só será acessado somente nessa classe
private:
	std::string banco;
	int agencia;
	int NumConta;
	std::string Titular;
	double saldo{ 0 };
//Indica que os membros abaixo podem ser acessados pelo objeto da classe conta fora do código da classe
public:
	bool Sacar(double valor);
	void Depositar(double valor);
	void Transferir(Conta &Destino, double valor);
	double consultarSaldo();
	
	std::string GetBanco();
	int GetAgencia();
	int GetNumConta();
	std::string GetTitular();

	void SetBanco(std::string banco);
	void SetAgencia(int agencia);
	void SetTitular(std::string Titutla);
	void SetNumconta(int NumConta);
};

//Structs
namespace structs
{
	void conceito();
	void StructPonteiro();
	void Cadastrolivro();
	void StructParaFuncao();
	void Structaninhadas();
	void ExibindoDatoeHora();
}
//Exercicios
void ExercicioVariavel();
void ExercicioCin();
void ExercicioAlgoritmo();
void Ewhile();
void Eponteiro();
void Esoma_vetor();
void Eforeach();
void Elista();
