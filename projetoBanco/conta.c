#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "conta.h"

void salvar_dados(float saldo){
    FILE *arquivo = fopen("banco.txt", "w"); //fopen -> abre o arquivo e devolve o end de memoria de onde o arquivo está sendo carregado

    if(arquivo == NULL){ // 
        printf("erro");
        return;
    }
    fprintf(arquivo, "%f", saldo);
    fclose(arquivo);
}
void carregar_dados(float *saldo){ // qnd alguem chamar, vou precisar do end de memoria

    FILE *arquivo = fopen ("banco.txt", "r"); // r apenas p leitura

    if(arquivo == NULL){
        *saldo = 0.0; // se arquivo estiver zerado, significa que o saldo não tem nada
        return;
    }

    fscanf(arquivo, "Você tem %f em sua conta!", saldo);
    fclose(arquivo);

    printf("Dados anteriores carregados com sucesso!"); 
}
void depositar(float *saldo, float valor){
    *saldo = *saldo + valor;
}
void sacar(float *saldo, float valor){
    *saldo = *saldo - valor;
}
float lerValores(){
    float valDigitado;

    printf("Digite o valor da operação: \n");
    scanf("%f", &valDigitado);
    return valDigitado;
}