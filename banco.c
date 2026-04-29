#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "conta.h"


int main(){
    int op;
    float meuSaldo = 0.0;
    float valor;

     carregar_dados(&meuSaldo);

    do{
        printf("\n-----SISTEMA BANCO-----\n");
        
        printf("\nBEM VINDO\n");
        printf("1 - Depositar\n");
        printf("2 - Sacar\n");
        printf("3 - Ver Saldo\n");
        printf("0 - Sair\n");
        printf("Escolha uma opcao\n");
        scanf(" %d", &op);
  
    
    switch (op)
    {
    case 1:
        valor = lerValores();
        depositar(&meuSaldo, valor);
        printf("Depósito realizado com sucesso!\n");
        break;
    case 2:
        valor = lerValores();
        sacar(&meuSaldo, valor);
        printf("Saque realizado com sucesso!\n");
        break;
    case 3: 
        printf("\n===Seu saldo atual é: R$ %.2f ===\n", meuSaldo);
        break;
    case 0: 
        
        salvar_dados(meuSaldo);
        printf("Dados salvos no arquivo 'banco.txt'. Saindo...\n");
        break;
    default:
        printf("Comando inexistente!");
        return 0;
    break;
    }
}while (op != 0);

return 0;

   

}