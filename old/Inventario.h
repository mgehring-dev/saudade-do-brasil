#pragma once
#include "Tela.h"

class Inventario : public Tela {
public:
    Inventario();
    ~Inventario();

    void renderizar() override;
};
