#include <string.h>
#include "fila.h"

void iniciar_fila(t_queue *fila){
    fila->inicio= 0;
    fila->tamanho= 0;
}

int fila_vazia(t_queue *fila){
    return fila->tamanho == 0;
}

int fila_cheia(t_queue *fila){
    return fila->tamanho == CAPACIDADE;
}

void inserir_fila(t_queue *fila, const char *nome){
    int fim= (fila->inicio + fila->tamanho) % CAPACIDADE;
    strncpy(fila->nomes[fim], nome, TAMANHO_NOME - 1);
    fila->nomes[fim][TAMANHO_NOME - 1] = '\0';
    fila->tamanho++;
}

void remover_fila(t_queue *fila, char *nome){
    strcpy(nome, fila->nomes[fila->inicio]);
    fila->inicio = (fila->inicio + 1) % CAPACIDADE;
    fila->tamanho--;
}