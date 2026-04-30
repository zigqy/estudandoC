#include "tarefa.h"
#include <stdlib.h>
#include <stdio.h>

int main(){
    Tarefa minhaLista[100];
    int totalTarefas = 0;
    int op;
    do{
        printf("\n===To-Do List===\n");
        printf("1 - Nova tarefa\n");
        printf("2 - Listar tarefas\n");
        printf("3 - Concluir a tarefa\n");
        printf("0 - Sair\n");


        printf("Escolha uma opção:\n");
        scanf("%d", &op);

        getchar();

        switch (op){
        case 1:
            adicionarTarefa(minhaLista, &totalTarefas);
            break;
        case 2:
            listarTarefas(minhaLista, totalTarefas);
            break;
        case 3:
            concluirTarefa(minhaLista, totalTarefas);
            break;

            case 0:
            printf("Saindo...\n");
            
            break;
        default:
            printf("Erro, tente novamente!");
            break;
            return 0;
        }
    }while (op != 0);
   return 0; 

}