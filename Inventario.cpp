#include <iostream>
#include "Abertura.h"
#include "Inventario.h"
#include "ContextoTela.h"

using namespace std;

Inventario::Inventario()
{
  this->nome = "Inventario";
  this->path = "cenarios/inventario/";
  this->cenario = "1.txt";
}

Inventario::Inventario(string cenario)
{
  this->nome = "Carregando Inventario";
  this->path = "cenarios/inventario/";
  this->cenario = cenario;
}

Inventario::~Inventario() {}

void Inventario::renderizarTela()
{
  cout << "--- " << nome << " ---" << endl;
  cout << endl;

  string opcaoSelecionada = renderizarCenario();
  string opcao(1, opcaoSelecionada[1]);

  switch (stoi(opcao))
  {
  case 1:
    voltarTelaAnterior();
    break;
  default:
    break;
  }
}

void Inventario::voltarTelaAnterior()
{
  contextoTela->setTela(new Abertura());
}