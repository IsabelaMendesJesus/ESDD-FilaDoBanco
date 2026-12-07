#ifndef BANCO_H
#define BANCO_H

#include "fila.h"

typedef struct {
    t_queue geral;
    t_queue prioridade;
    t_queue atendidos;
    int prioridades_seguidas;
} t_banco;

void iniciar_banco(t_banco *banco);
void add_cliente(t_banco *banco, char tipo, const char *nome);
void chamar_proximo(t_banco *banco);
void imprimir_atendidos(t_banco *banco);

#endif