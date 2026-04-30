#ifndef TAREFA_H
#define TAREFA_H

typedef struct 
{
    char descricao[100]; 
    int concluido; //0 para pendente e 1 pra concluido
}Tarefa;

void adicionarTarefa(Tarefa lista[], int *total);
void listarTarefas(Tarefa lista[], int total);
void concluirTarefa(Tarefa lista[], int total);


#endif 