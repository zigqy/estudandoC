#include <stdio.h>
#include <string.h>
#include "historico.h"


void push(Pilha *p){
    if(p->topo >= 100){
        printf("Histórico está cheio!\n");
        return;
    }

    printf("Informe a URL do site: \n");
    fgets(p->sites[p->topo].url, 100, stdin);
    p->sites[p->topo].url[strcspn(p->sites[p->topo].url, "\n")] = 0;

    p->topo++;
    printf("Site acessado!\n");
}
void pop(Pilha *p){
    if(p->topo == 0){
        printf("Você já está na primeira página!\n");
        return;
    }

    p->topo--;

    printf("Você clicou em voltar!\n");
}
void mostrarTopo(Pilha p){
    
    // só vou ler, ent n preciso do ponteiro

    if(p.topo==0){
        printf("Navegador vazio. Pag inicial\n");
    }else{
        printf("Você está acessando agora: %s\n", p.sites[p.topo - 1].url);
    }

}
void incializarPilha(Pilha *p){
    p->topo = 0;
}
void salvarHistorico(Pilha p){
    FILE *arquivo = fopen("historico.bin", "wb");

    if(arquivo == NULL){
        printf("Erro ao salvar historico");
        return;
    }

    fwrite(&p, sizeof(Pilha), 1, arquivo);

    fclose(arquivo);
    printf("\nHistórico salvo com sucesso! \n");
}
void carregarHistorico(Pilha *p){
    FILE *arquivo = fopen("historico.bin", "rb"); 

    if(arquivo == NULL){
        incializarPilha(p);
        return;
    }

    fread(p, sizeof(Pilha), 1, arquivo);
    fclose(arquivo);
    printf("\nSessao anterior recuperada!\n");
}