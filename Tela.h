#pragma once
#include <string>
#include <vector>

class ContextoTela;

class Tela
{
public:
  Tela();
  virtual ~Tela();
  void setContextoTela(ContextoTela *contextoTela);
  void encerrarAplicacao();
  void exibirTabela(std::vector<std::string> columns, std::vector<std::string> rows);
  void carregarOpcoesDoCenario();
  std::string renderizarCenario();
  std::string exibirMenuEObterEscolha(std::vector<std::string> opcoes);
  std::vector<std::string> processarArquivoCenario();
  std::vector<std::string> carregarLinhasDoArquivo();

  virtual void renderizarTela() = 0;

protected:
  std::string nome;
  std::string path;
  std::string cenario;
  ContextoTela *contextoTela;
};