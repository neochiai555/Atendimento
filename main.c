#include <malloc.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "include/fila.h"

int main()
{
    Fila *fila = (Fila *)malloc(sizeof(Fila));
    fila->tamanho = 0;

    Tiquete *tiquete1 = (Tiquete *)malloc(sizeof(Tiquete));
    tiquete1->numero = 1;
    tiquete1->prioridade = BAIXA;
    tiquete1->assunto = COMPRA_CELULAR;

    inserir_fila(fila, tiquete1);

    Tiquete *tiquete2 = (Tiquete *)malloc(sizeof(Tiquete));
    tiquete2->numero = 2;
    tiquete2->prioridade = ALTA;
    tiquete2->assunto = RECLAMACAO;

    inserir_fila(fila, tiquete2);

    imprimir_fila(fila);

    Tiquete *tiquete_removido = remover_fila(fila);

    char *sigla = obter_sigla_ticket(tiquete_removido);
    printf("Tiquete chamado: %s\n", sigla);

    free(sigla);

    tiquete_removido = remover_fila(fila);

    sigla = obter_sigla_ticket(tiquete_removido);
    printf("Tiquete chamado: %s\n", sigla);

    free(sigla);

    free(tiquete1);
    free(tiquete2);
    free(fila);

    return 0;
}
