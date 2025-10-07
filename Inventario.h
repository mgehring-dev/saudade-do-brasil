#pragma once
#include "Tela.h"
#include <string>

class Inventario : public Tela
{
public:
  Inventario();
  Inventario(std::string cenario);
  ~Inventario();

  void renderizarTela() override;
  void voltarTelaAnterior();
};