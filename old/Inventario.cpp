#include "Inventario.h"
#include "Contexto.h"
#include "Abertura.h"

using namespace std;

Inventario::Inventario() {
    nome = "Inventario";
    descricao = "Seus itens:";
    opcoes = {"Voltar"};
}

Inventario::~Inventario() {}

void Inventario::renderizar() {
    cout << "\n=== " << nome << " ===\n" << descricao << "\n";
    cout << "Ainda não há itens...\n";
    cout << "1 - " << opcoes[0] << endl;

    int escolha;
    cin >> escolha;

    if (escolha == 1) {
        contexto_->mudarTela(new Abertura());
    }
}
