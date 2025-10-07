#pragma once
#include "Tela.h"

class Abertura : public Tela
{
public:
    Abertura();
    ~Abertura();

    void renderizar() override;
};
