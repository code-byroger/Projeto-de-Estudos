#include "Funcao.h"
#include <iostream>
#include <string>

struct Estoque {
    std::string item;
    int quantidade;
    float preco;
};

// Protótipos
int buscaValor(std::string nome, int preenchido, Estoque lista[]);
void inserirItem(int& preenchido, std::string item, int quantidade, float preco, int tamanho, Estoque lista[]);
void removerItem(int& preenchido, std::string item, int tamanho, Estoque lista[]);
void exibirEstoque(int preenchido, Estoque lista[]);

void Elista()
{
    int tamanho;
    std::cout << "Antes de comecar, informe a quantidade de itens que deseja armazenar: ";
    std::cin >> tamanho;

    Estoque* lista = new Estoque[tamanho];
    int preenchido = 0;
    int opcao;

    do {
        std::cout << "\n------------------------------\n";
        std::cout << "Bem vindo ao Menu de Estoque!\n";
        std::cout << "------------------------------\n";
        std::cout << "1. Inserir item ao estoque\n";
        std::cout << "2. Remover item do estoque\n";
        std::cout << "3. Exibir estoque\n";
        std::cout << "4. Sair\n";
        std::cout << "\n------------------------------\n";

        std::cout << "Escolha uma opcao: ";
        std::cin >> opcao;

        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // limpa buffer

        if (opcao == 1) {
            std::string produto;
            int quantidade{ 0 };
            float preco{ 0.0f };

            std::cout << "Informe o nome do produto: ";
            std::getline(std::cin, produto);
            std::cout << "Quantidade: ";
            std::cin >> quantidade;
            std::cout << "Preco unitario: ";
            std::cin >> preco;
            std::cout << "\n------------------------------\n";
            inserirItem(preenchido, produto, quantidade, preco, tamanho, lista);
            std::cout << "\n------------------------------\n";


        }
        else if (opcao == 2) {
            std::string produto;
            std::cout << "Informe o nome do produto que deseja remover: ";
            std::getline(std::cin, produto);
            std::cout << "\n------------------------------\n";
            removerItem(preenchido, produto, tamanho, lista);
            std::cout << "\n------------------------------\n";

        }
        else if (opcao == 3) {
			system("cls");
            exibirEstoque(preenchido, lista);
            std::cout << "\n------------------------------\n";
        }
        else if (opcao == 4) {
			system("cls");
            std::cout << "Saindo do programa...\n";
            delete[] lista; // Libera a memória alocada
            std::cout << "Memoria liberada com sucesso!\n";
        }
        else {
            std::cout << "Opcao invalida! Tente novamente.\n";
        }

    } while (opcao != 4);
}

int buscaValor(std::string nome, int preenchido, Estoque lista[])
{
    for (int i = 0; i < preenchido; i++) {
        if (lista[i].item == nome) {
            return i;
        }
    }
    return -1;
}

void inserirItem(int& preenchido, std::string item, int quantidade, float preco, int tamanho, Estoque lista[])
{
    if (preenchido < tamanho) {
        if (buscaValor(item, preenchido, lista) == -1) {
            lista[preenchido].item = item;
            lista[preenchido].quantidade = quantidade;
            lista[preenchido].preco = preco;
            preenchido++;
            std::cout << item << " adicionado ao estoque.\n";
        }
        else {
            std::cout << "Esse produto ja esta no estoque.\n";
        }
    }
    else {
        std::cout << "Overflow: estoque cheio.\n";
    }
}

void removerItem(int& preenchido, std::string item, int tamanho, Estoque lista[])
{
    if (preenchido > 0) {
        int indice = buscaValor(item, preenchido, lista);
        if (indice != -1) {
            std::string valor_removido = lista[indice].item;
            for (int i = indice; i < preenchido - 1; i++) {
                lista[i] = lista[i + 1];
            }
            preenchido--;
            std::cout << valor_removido << " removido do estoque.\n";
        }
        else {
            std::cout << "Item nao encontrado no estoque.\n";
        }
    }
    else {
        std::cout << "Underflow: estoque vazio.\n";
    }
}

void exibirEstoque(int preenchido, Estoque lista[])
{
    std::cout << "\n----- Estoque Atual -----\n";
    if (preenchido == 0) {
        std::cout << "Lista vazia.\n";
        return;
    }

    float valor_total = 0.0f;
    for (int i = 0; i < preenchido; i++) {
        valor_total += lista[i].quantidade * lista[i].preco;
        std::cout << i + 1 << ". Produto: " << lista[i].item
            << " | Quantidade: " << lista[i].quantidade
            << " | Preco: R$ " << lista[i].preco
            << " | Total: R$ " << lista[i].quantidade * lista[i].preco
            << "\n";
    }
    std::cout << "Valor total do estoque: R$ " << valor_total << "\n";
    std::cout << "===========================\n";
}

