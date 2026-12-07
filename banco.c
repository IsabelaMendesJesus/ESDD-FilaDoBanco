#include <stdio.h>
#include "fila.h"

#define MAX_PRIORIDADES_SEGUIDAS 3

typedef struct {
    t_queue geral;
    t_queue prioridade;
    t_queue atendidos;
    int prioridades_seguidas;
} t_banco;

void iniciar_banco(t_banco *banco){
    iniciar_fila(&banco->geral);
    iniciar_fila(&banco->prioridade);
    iniciar_fila(&banco->atendidos);
    banco->prioridades_seguidas = 0;
}

void add_cliente(t_banco *banco, char tipo, const char *nome){
    t_queue *fila = (tipo == 'p') ? &banco->prioridade : &banco->geral;
    if (!fila_cheia(fila))
        inserir_fila(fila, nome);
}

static int proximo_e_prioridade(t_banco *banco){
    if(fila_vazia(&banco->prioridade))
        return 0;
    if( fila_vazia(&banco->geral))
        return 1;
    return banco->prioridades_seguidas < MAX_PRIORIDADES_SEGUIDAS;
}

void chamar_proximo(t_banco *banco){
    char nome[TAMANHO_NOME];
    if(fila_vazia(&banco->prioridade) && fila_vazia(&banco->geral))
        return;
    if(proximo_e_prioridade(banco)){
        remover_fila(&banco->prioridade, nome);
        banco->prioridades_seguidas++;
    }else{
        remover_fila(&banco->geral, nome);
        banco->prioridades_seguidas = 0;
    }
    inserir_fila(&banco->atendidos, nome);
}

void imprimir_atendidos(t_banco *banco){
    char nome[TAMANHO_NOME];
    while( !fila_vazia(&banco->atendidos)){
        remover_fila(&banco->atendidos, nome);
        printf("%s\n", nome);
    }
}

