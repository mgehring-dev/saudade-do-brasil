#pragma once
#include "Tela.h"

enum TipoAbertura
{
  Inicio
};

class Abertura : public Tela
{
public:
  Abertura();
  ~Abertura();

  void renderizarTela() override;
  void novoJogo();
  void carregarJogo();
  void exibirCreditos();
  void voltarTelaAnterior();
};