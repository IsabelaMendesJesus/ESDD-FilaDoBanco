#ifndef FILA_H
#define FILA_H

#define TAMANHO_NOME 50
#define CAPACIDADE 100

typedef struct {
    char nomes[CAPACIDADE][TAMANHO_NOME];
    int inicio;
    int tamanho;
} t_queue;

void iniciar_fila(t_queue *fila);
int fila_vazia(t_queue *fila);
int fila_cheia(t_queue *fila);
void inserir_fila(t_queue *fila, const char *nome);
void remover_fila(t_queue *fila, char *nome);

#endif