#include <stdio.h>
#include "tarefa.h"
#include <string.h>

void adicionarTarefa(Tarefa lista[], int *total){

    printf("Insira a tarefa: \n");
    
    fgets(lista[*total].descricao, 100, stdin);// se [*total] for 0, salva na lista0, se for 1, salva na lista1

    lista[*total].concluido = 0; // toda tarefa nova começa como pendente
    
    (*total)++;
    printf("Tarefa concluída!");
    
    


}
void listarTarefas(Tarefa lista[], int total){

    printf("\n---SUAS TAREFAS---\n");
    for(int i =0;i<total;i++){
        if(lista[i].concluido == 0){
            printf("[ ]");
        }else if(lista[i].concluido == 1){
            printf("X");
        }
        printf("%s", lista[i].descricao);
    }
}
void concluirTarefa(Tarefa lista[], int total){
    int numb;

    printf("Digite o numero da tarefa que você deseja concluir! ");
    scanf("%d", &numb);

    if(numb > 0 && numb <= total){
        lista[numb-1].concluido = 1;
        
        printf("Tarefa marcada como concluida! \n");
    }else{
        printf("Numero de tarefa inválido\n");
    }
}