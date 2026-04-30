#include "historico.h"
#include "historico.c"

int main(){
    Pilha meuHistorico;
    carregarHistorico(&meuHistorico);
    int op;


    do
    {
        mostrarTopo(meuHistorico);


        printf("\n-----ZIG NAVEGATOR-----\n");
        printf("1 - Acessar novo site\n");
        printf("2 - Voltar página\n");
        printf("0 - Fechar navegador\n");
        printf("Escolha uma opcao: \n");
        scanf("%d", &op);

        getchar();

    switch (op){
    case 1:
        push(&meuHistorico);
        break;
    case 2:
    pop(&meuHistorico);
        break;
    case 0:
        salvarHistorico(meuHistorico);    
        printf("Saindo...\n");
    break;
    default:
        printf("Erro! Tente novamente usando outro codigo\n");
        break;
    }
    }while (op != 0);
    return 0;
}