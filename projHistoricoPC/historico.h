#ifndef HISTORICO_H
#define HISTORICO_H

// molde de uma pagina da web

typedef struct 
{
    char url[100]; // -> www.google.com
} Pagina;

//molde de pilha
typedef struct 
{
    Pagina sites[100];
    int topo; //controla o topo da pilha
}Pilha;

void iniciarPilha(Pilha *p);
void push(Pilha *p);
void pop(Pilha *p);
void mostrarTopo(Pilha p);
void salvarHistorico(Pilha p);
void carregarHistorico(Pilha *p);



#endif 