#include <stdio.h>
#include "banco.h"

int main(){
    t_banco banco;
    char comando;
    char nome[TAMANHO_NOME];

    iniciar_banco(&banco);
    while (scanf(" %c", &comando) == 1 && comando != 'f'){
        if (comando == 's') {
            chamar_proximo(&banco);
        }else if (scanf("%49s", nome) == 1){
            add_cliente(&banco, comando, nome);
        }
        
    }
    imprimir_atendidos(&banco);
    return 0;
}