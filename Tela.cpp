#include <iostream>
#include <iomanip>
#include <fstream>
#include "Tela.h"

using namespace std;

Tela::Tela() : contextoTela(nullptr), cenario("") {}

Tela::~Tela() {}

void Tela::setContextoTela(ContextoTela *contextoTela)
{
  this->contextoTela = contextoTela;
}

void Tela::exibirTabela(vector<string> colunas, vector<string> linhas)
{
  // Exibir cabeçalho
  for (const auto &coluna : colunas)
  {
    cout << left << setw(15) << coluna;
  }
  cout << endl;

  // Exibir linha separadora
  cout << string(15 * colunas.size(), '-') << endl;

  // Exibir dados
  for (const auto &linha : linhas)
  {
    cout << setw(15) << linha;
  }
  cout << endl;
}

vector<string> Tela::carregarLinhasDoArquivo()
{
  if (path.empty())
  {
    cout << "Path '" << path << "' nao definido para a tela." << endl;
    return {};
  }

  if (cenario.empty())
  {
    cout << "Cenario '" << cenario << "' nao definido para a tela." << endl;
    return {};
  }

  vector<string> linhas = {};
  ifstream arquivo(path + cenario);
  if (!arquivo.is_open())
  {
    cout << "Arquivo '" << path + cenario << "' nao encontrado." << endl;
    return {};
  }

  string linha;
  while (getline(arquivo, linha))
  {
    linhas.push_back(linha);
  }
  arquivo.close();
  return linhas;
}

vector<string> Tela::processarArquivoCenario()
{
  vector<string> opcoes = {};
  vector<string> linhas = carregarLinhasDoArquivo();
  for (int i = 0; i < linhas.size(); i++)
  {
    if (!linhas[i].empty() && linhas[i][0] == '#')
      opcoes.push_back(linhas[i]);
    else
      cout << linhas[i] << endl;
  }
  return opcoes;
}

string Tela::renderizarCenario()
{
  vector<string> opcoes = processarArquivoCenario();
  return exibirMenuEObterEscolha(opcoes);
}

string Tela::exibirMenuEObterEscolha(vector<string> opcoes)
{
  cout << "Escolha uma opcao (0 para sair):" << endl;
  for (size_t i = 0; i < opcoes.size(); i++)
  {
    cout << "[" << (i + 1) << "]" << opcoes[i].substr(2) << endl;
  }
  cout << "> ";

  int opcaoSelecionada = 0;
  cin >> opcaoSelecionada;
  cout << endl;

  if (opcaoSelecionada == 0)
  {
    encerrarAplicacao();
    return 0;
  }

  if (opcaoSelecionada < 0 || opcaoSelecionada > opcoes.size())
  {
    cout << "Erro: Opcao invalida" << endl
         << endl;
    return "00";
  }

  return opcoes[opcaoSelecionada - 1];
}

void Tela::encerrarAplicacao()
{
  cout << "Fechando o jogo. Ate a proxima!" << endl;
  exit(0);
}