#include "Funcao.h"
//list Biblioteca responsável por criar listas
#include <list>

/*
* Para iniciar nossa lista, iremos criar uma struct para representar um nó da lista.
*/
struct item
{
	std::string chave;
};
//Protótipos 
//Algoritmo de busca em lista
int buscaLista(std::string x, int tamanho, item lista[]);
void insere(int& preenchido, std::string x, int tamanho, item lista[]);
void Remover(int& preenchido, std::string x, item lista[]);
void exibir(int preenchido, item lista[]);
void vetoresArray::Lista()
{
	/*
	* Lista é um conjunto de dados, disposta de maneira linear, ou seja, um dado é posto na sequência do anterior.
	*
	* Operação em lista
	*	Buscar dados
	*	Inserção de dados
	*	Remoção de dados
	*	ordenação de dados
	*	alteração de dados
	*	combinação de duas ou lista em uma
	*	determinar o número de nós preenchidos de uma lista
	*	Determinar o menor valor armazenado
	*	determinar o maior valor armazenado
	*/

	/*
	* Para declarar uma lista, usamos a palavra reservada std::list, seguida do seu tipo de dados entre os sinais de memoria angulares <>  e o nome da lista.
	* Podemos inicializar a lista com valores, usando chaves {}
	*/
	std::list<std::string> nomes{ "Rogério", "Ana", "Gustavo" };
	/*
	* imprimindo os valores da lista
	*/
	for (std::string nome : nomes)
	{
		std::cout << nome << "\n";
	}
	std::cout << "--------------------------\n";
	//Não podemos acessar os elementos da lista usando os indices, como fazemos com os vetores e arrays.
	//Porém podemos usar o método front() para acessar o primeiro elemento e o método back() para acessar o último elemento da lista.
	std::cout << "Primeiro nome da lista: " << nomes.front() << "\n";
	std::cout << "Último nome da lista: " << nomes.back() << "\n";
	std::cout << "--------------------------\n";
	//Também podemos mudar o primeiro e o ultimo elemento usando front() e back()
	nomes.front() = "Carlos";
	nomes.back() = "Beatriz";
	std::cout << "Primeiro nome da lista após alteração: " << nomes.front() << "\n";
	std::cout << "Último nome da lista após alteração: " << nomes.back() << "\n";
	std::cout << "--------------------------\n";
	//Podemos adicionar elementos no inicio e no fim da lista usando os métodos push_front() e push_back()
	nomes.push_front("Mariana");
	nomes.push_back("Fernando");
	std::cout << "Lista após adicionar nomes no início e no fim:\n";
	for (std::string nome : nomes)
	{
		std::cout << nome << "\n";
	}
	std::cout << "--------------------------\n";
	//Podemos remover elementos do inicio e do fim da lista usando os métodos pop_front() e pop_back()
	nomes.pop_back(); // Remove o ultimo elemento da lista

	nomes.pop_front(); // Remove o primeiro elemento da lista

	for (std::string nome : nomes)
	{
		std::cout << nome << "\n";
	}
	std::cout << "--------------------------\n";
	//Podemos remover um elemento específico da lista usando o método remove()
	nomes.remove("Ana");
	for (std::string nome : nomes)
	{
		std::cout << nome << "\n";
	}
	std::cout << "--------------------------\n";
	//Podemos verificar o tamanho da lista usando o método size()
	std::cout << "Tamanho da lista: " << nomes.size() << "\n";
	std::cout << "--------------------------\n";
	//Podemos verificar se a lista está vazia usando o método empty()
	if (nomes.empty())
	{
		std::cout << "A lista está vazia.\n";
	}
	else
	{
		std::cout << "A lista não está vazia.\n";
	}
	std::cout << "--------------------------\n";
	// Podemos percorrer a lista usando os iteradores
	/*
	for(int i  = 0; i < nomes.size(); i++)
	{
		std::cout << nomes[i] << "\n"; // Isso não funciona, pois listas não suportam acesso por índice
	}
	*/
	//A maneira correta de percorrer uma lista é usando iteradores ou o loop for each como fizemos acima.
	std::cout << "Percorrendo a lista usando iteradores:\n";
	for (std::string nome : nomes)
	{
		std::cout << nome << "\n";
	}
	std::cout << "--------------------------\n";
	/*
	* Agora que sabemos como usar uma lista, iremos realizar algoritmo de busca, inserção, remoção e ordenação da lista.
	*
	*/
	//Busca na lista
	item lista[5] = { {"Alice"}, {"Bruno"}, {"Carlos"}, {"Diana"}, {"Eduardo"} };
	int tamanho = nomes.size();

	std::string valor = "Carlos";
	int Posicao = buscaLista(valor, tamanho, lista);

	if (Posicao != -1)
		std::cout << valor << " está na posicao " << Posicao << std::endl;
	else
		std::cout << valor << " nao encontrado." << std::endl;

	std::cout << "--------------------------\n";

	//Inserção na lista
	item inserir[5];
	int preenchido = 0; // Contador de elementos preenchidos na lista
	tamanho = sizeof(inserir) / sizeof(inserir[0]); // Calcula o tamanho máximo da lista
	insere(preenchido, "Fernando", tamanho, inserir);
	insere(preenchido, "Ana", tamanho, inserir);
	insere(preenchido, "Bruno", tamanho, inserir);
	insere(preenchido, "Carlos", tamanho, inserir);
	insere(preenchido, "Diana", tamanho, inserir);
	insere(preenchido, "Eduardo", tamanho, inserir); // Tentativa de inserir além do limite
	std::cout << "Lista apos insercoes:\n";
	for (int i = 0; i < preenchido; i++)
	{
		std::cout << inserir[i].chave << "\n";
	}
	std::cout << "-----------------------------------------\n";
	//Remoção na lista
	Remover(preenchido, "Bruno", inserir);
	Remover(preenchido, "Ana", inserir);
	exibir(preenchido, inserir);
	std::cout << "-----------------------------------------\n";

	//Teste de underflow
	Remover(preenchido, "Zeca", inserir); // Tentativa de remover um valor que não existe
	exibir(preenchido, inserir);
	std::cout << "-----------------------------------------\n";

}

//Algoritmo de busca em lista
int buscaLista(std::string x, int tamanho, item lista[]) {
	int i = 0;
	while (i <= tamanho)
	{
		if (lista[i].chave == x)
		{
			return i;
		}
		i++;
	}
	return -1;
}

/*
* No processo de inserção, devemos verificar se a chave já existe, se estar cheia, se a lista está cheia, se o valor a ser inserido é válido, entre outros.
*/
void insere(int& preenchido, std::string x, int tamanho, item lista[])
{
	if (preenchido < tamanho)
	{
		if (buscaLista(x, tamanho, lista) == -1)
		{
			lista[preenchido].chave = x; // Insere na próxima posição livre
			preenchido++;
			std::cout << x << " inserido com sucesso.\n";
		}

		else
		{
			std::cout << "Valor ja existe na lista.\n";
		}
	}
	else {
		std::cout << "OverFlow" << "\n";
	}
}

void Remover(int& preenchido, std::string x, item lista[])
{
	int indice;
	std::string valor_recuperado;
	if(preenchido > 0)
	{
		indice = buscaLista(x, preenchido, lista);
		if (indice != -1)
		{
			valor_recuperado = lista[indice].chave;

			//deslocando elementos para a esquerda
			for (int i = indice; i < preenchido - 1; i++)
			{
				lista[i] = lista[i + 1];
			}
			preenchido--;
			std::cout << valor_recuperado << " removido com sucesso.\n";
		}
		else {
			std::cout << "Valor nao encontrado na lista.\n";
		}
	}
	else
	{
		std::cout << "UnderFlow! Lista vazia" << "\n";
	}
}

void exibir(int preenchido, item lista[])
{
	std::cout << "Itens na lista:\n";
	for (int i = 0; i < preenchido; i++)
	{
		std::cout << i + 1 << " " << lista[i].chave << "\n";
	}
}
