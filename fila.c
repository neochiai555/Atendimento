#include <malloc.h>
#include <string.h>
#include "include/fila.h"

int inserir_fila(Fila *fila, Tiquete *tiquete)
{
    int insercao_ok = 1;

    ElementoFila *elementoFila = (ElementoFila *)malloc(sizeof(ElementoFila));
    elementoFila->conteudo = NULL;

    if (fila->tamanho == 0)
    {
        elementoFila->anterior = NULL;
        elementoFila->proximo = NULL;
        elementoFila->posicao = 0;

        fila->cabeca = elementoFila;
        fila->cauda = elementoFila;
    }
    else
    {
        if (fila->tamanho == 1)
        {
            fila->cabeca->anterior = elementoFila;
        }
        elementoFila->anterior = NULL;
        elementoFila->proximo = fila->cauda;
        elementoFila->posicao = fila->tamanho;

        fila->cauda = elementoFila;
    }

    elementoFila->conteudo = tiquete;
    fila->tamanho++;

    return insercao_ok;
}

Tiquete* remover_fila(Fila *fila)
{
    Tiquete *elemento_retornar = NULL;

    if (fila->tamanho == 0)
    {
        return NULL;
    }

    elemento_retornar = fila->cabeca->conteudo;

    ElementoFila *nova_cabeca = fila->cabeca->anterior;
    if (nova_cabeca != NULL)
    {
        nova_cabeca->proximo = NULL;
    }

    free(fila->cabeca);

    fila->cabeca = nova_cabeca;
    fila->tamanho--;

    return elemento_retornar;
}

void imprimir_fila(Fila *fila)
{
    ElementoFila *elemento = fila->cabeca;
    while (elemento != NULL && elemento->conteudo != NULL)
    {
        printf("Tiquete [%d], prioridade = [%d]\n", elemento->conteudo->numero, elemento->conteudo->prioridade);
        elemento =(ElementoFila *) elemento->anterior;
    }
}

NomeSigla* criar_nome_sigla(char *nome, char *sigla)
{
    NomeSigla *nome_sigla = (NomeSigla *)malloc(sizeof(NomeSigla));
    nome_sigla->nome = (char *)malloc(strlen(nome)+1);
    strcpy(nome_sigla->nome, nome);
    nome_sigla->sigla = (char *)malloc(strlen(sigla)+1);
    strcpy(nome_sigla->sigla, sigla);
    return nome_sigla;
}

NomeSigla* obter_nome_sigla(Assunto assunto)
{
    NomeSigla *nome_sigla;

    switch(assunto)
    {
    case INFORMACAO:
        nome_sigla = criar_nome_sigla("Informação", "INF");
        break;
    case COMPRA_CELULAR:
        nome_sigla = criar_nome_sigla("Compra de celular", "CCE");
        break;
    case COMPRA_CHIP:
        nome_sigla = criar_nome_sigla("Compra de chip", "CCH");
        break;
    case HABILITACAO_LINHA:
        nome_sigla = criar_nome_sigla("Habilitação de linha", "HLN");
        break;
    case TROCA_CELULAR:
        nome_sigla = criar_nome_sigla("Troca de celular", "TCL");
        break;
    case RECLAMACAO:
        nome_sigla = criar_nome_sigla("Reclamação", "REC");
        break;
    default:
        nome_sigla = criar_nome_sigla("Não identificado", "NID");
        break;
    }

    return nome_sigla;
}

char* obter_nome_fila(Fila *fila)
{
    char *nome = (char *)malloc(10);

    sprintf(nome, "%s", "TESTE");

    return nome;
}

char* obter_nome_ticket(Tiquete *tiquete)
{
    NomeSigla *nome_sigla = obter_nome_sigla(tiquete->assunto);

    char *nome = (char *)malloc(strlen(nome_sigla->nome) + 7);

    sprintf(nome, "%s %d", nome_sigla->nome, tiquete->numero);

    free(nome_sigla->nome);
    free(nome_sigla->sigla);
    free(nome_sigla);

    return nome;
}

char* obter_sigla_ticket(Tiquete *tiquete)
{
    NomeSigla *nome_sigla = obter_nome_sigla(tiquete->assunto);

    char *sigla = (char *)malloc(strlen(nome_sigla->sigla) + 7);

    sprintf(sigla, "%s %d", nome_sigla->sigla, tiquete->numero);

    free(nome_sigla->nome);
    free(nome_sigla->sigla);
    free(nome_sigla);

    return sigla;
}
