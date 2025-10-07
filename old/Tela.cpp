#include "Tela.h"
#include <fstream>
#include <iostream>

Tela::~Tela() {}

void Tela::setContexto(Contexto *ctx)
{
  this->contexto_ = ctx;
}

void Tela::carregarCenaDeArquivo(const string &nomeArquivo)
{
  ifstream arquivo(nomeArquivo);
  if (!arquivo.is_open())
  {
    cerr << "Erro ao abrir o arquivo: " << nomeArquivo << endl;
    return;
  }

  string linhasParaRenderizar;
  string linha;
  while (getline(arquivo, linha))
  {
    linhasParaRenderizar += linha + "\n";
  }

  cout << linhasParaRenderizar << endl;

  arquivo.close();
}