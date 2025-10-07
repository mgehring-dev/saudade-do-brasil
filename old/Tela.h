#pragma once
#include <string>
#include <vector>
#include <iostream>

using namespace std;

class Contexto;

class Tela
{
public:
    virtual ~Tela();
    virtual void renderizar() = 0;
    void setContexto(Contexto *ctx);
    void carregarCenaDeArquivo(const string &nomeArquivo);

protected:
    string nome;
    int cenaAtual;
    vector<string> cenas;

    Contexto *contexto_;
};
