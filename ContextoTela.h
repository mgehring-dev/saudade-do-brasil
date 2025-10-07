#pragma once
#include "Tela.h"

class ContextoTela
{
public:
  ContextoTela();
  ~ContextoTela();
  void setTela(Tela *tela);
  void iniciarJogo();

private:
  Tela *tela;
};