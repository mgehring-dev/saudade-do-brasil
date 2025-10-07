#include <iostream>
#include "Abertura.h"
#include "Inventario.h"
#include "ContextoTela.h"

using namespace std;

Abertura::Abertura()
{
  nome = "Saudade do Brasil";
  path = "cenarios/abertura/";
  cenario = "1.txt";
}

Abertura::~Abertura() = default;

void Abertura::renderizarTela()
{
  cout << "--- " << nome << " ---" << endl;
  cout << endl;

  string opcaoSelecionada = renderizarCenario();
  string opcao(1, opcaoSelecionada[1]);

  switch (stoi(opcao))
  {
  case 1:
    novoJogo();
    break;
  case 2:
    carregarJogo();
    break;
  case 3:
    exibirCreditos();
    break;
  case 4:
    voltarTelaAnterior();
    break;
  default:
    break;
  }
}

void Abertura::novoJogo()
{ 
  contextoTela->setTela(new Inventario());
}

void Abertura::carregarJogo()
{
  // contextoTela->setTela(new Inventario(""));
}

void Abertura::exibirCreditos()
{
  this->nome = "Creditos";
  this->cenario = "2.txt";
}

void Abertura::voltarTelaAnterior()
{
  this->nome = "Saudade do Brasil";
  this->cenario = "1.txt";
}