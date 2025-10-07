#include "Abertura.h"
#include "Contexto.h"
#include "Inventario.h"

#include <fstream>

using namespace std;

Abertura::Abertura()
{
    nome = "Tela de Abertura";
    cenas = {"1", "2"};
    cenaAtual = 0;
}

Abertura::~Abertura() {}

void Abertura::renderizar()
{
    // cout << "\n=== " << nome << " ===\n";
    // cout << "Opcoes:\n";
    // for (int i = 0; i < cenas.size(); i++)
    // {
    //     cout << (i + 1) << " - " << cenas[i] << endl;
    // }

    carregarCenaDeArquivo(cenas[cenaAtual] + ".txt");

    int escolha;
    cin >> escolha;

    switch (escolha)
    {
    case 1:
        contexto_->mudarTela(new Inventario());
        break;
    case 2:
        cout << "Carregando jogo...\n";
        break;
    case 3:
        cout << "Mostrando créditos...\n";
        
        break;
    case 4:
        cout << "Saindo do jogo...\n";
        exit(0);
    default:
        cout << "Opcao invalida!\n";
    }
}

// void Abertura::carregarCenaDeArquivo(const string &nomeArquivo)
// {
//     ifstream arquivo(nomeArquivo);
//     if (!arquivo.is_open())
//     {
//         cerr << "Erro ao abrir o arquivo: " << nomeArquivo << endl;
//         return;
//     }

//     string cena;
//     string linha;
//     while (getline(arquivo, linha))
//     {
//         cenas.push_back(linha);
//     }

//     arquivo.close();
// }
