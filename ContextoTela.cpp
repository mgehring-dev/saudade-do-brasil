#include "ContextoTela.h"
#include "Tela.h"
#include "Abertura.h"

ContextoTela::ContextoTela() : tela(nullptr)
{
  this->setTela(new Abertura());
}

ContextoTela::~ContextoTela()
{
  delete tela;
}

void ContextoTela::setTela(Tela *novaTela)
{
  if (tela == novaTela)
    return;

  delete tela;
  tela = novaTela;

  if (tela)
    tela->setContextoTela(this);
}

void ContextoTela::iniciarJogo()
{
  if (tela)
    tela->renderizarTela();
}