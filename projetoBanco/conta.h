#ifndef CONTA_H // evita que o arquivo seja lido 2x
#define CONTA_H // evita que o arquivo seja lido 2x


void salvar_dados(float saldo);
void carregar_dados(float *saldo);
void depositar(float *saldo, float valor);
void sacar(float *saldo, float valor);
float lerValores();

#endif // evita que o arquivo seja lido 2x