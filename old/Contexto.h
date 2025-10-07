#pragma once
#include "Tela.h"

class Contexto
{
private:
    Tela *telaAtual;

public:
    Contexto();
    Contexto(Tela *telaInicial);
    ~Contexto();

    void mudarTela(Tela *novaTela);
    void executar();
};
