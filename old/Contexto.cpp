#include "Contexto.h"
#include "Abertura.h"
#include <typeinfo>
#include <iostream>

Contexto::Contexto() : telaAtual(new Abertura()) {}

Contexto::Contexto(Tela *telaInicial) : telaAtual(nullptr)
{
    this->mudarTela(telaInicial);
}

Contexto::~Contexto()
{
    delete telaAtual;
}

void Contexto::mudarTela(Tela *novaTela)
{
    if (telaAtual != nullptr)
    {
        delete telaAtual;
    }
    telaAtual = novaTela;
    telaAtual->setContexto(this);
}

void Contexto::executar()
{
    if (telaAtual != nullptr)
    {
        telaAtual->renderizar();
    }
}
