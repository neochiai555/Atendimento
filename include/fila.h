#ifndef FILA_H_INCLUDED
#define FILA_H_INCLUDED

#include <malloc.h>
#include <stdlib.h>

typedef enum
{
    BAIXA, MEDIA, ALTA
} Prioridade;

typedef enum
{
    INFORMACAO, COMPRA_CELULAR, COMPRA_CHIP, HABILITACAO_LINHA, TROCA_CELULAR, RECLAMACAO
} Assunto;

typedef struct
{
    char *nome;
    char *sigla;
} NomeSigla;

typedef struct
{
    Prioridade prioridade;
    int numero;
    Assunto assunto;
} Tiquete;

typedef struct
{
    int posicao;
    Tiquete *conteudo;
    void *anterior;
    void *proximo;
} ElementoFila;

typedef struct
{
    int tamanho;
    ElementoFila *cabeca;
    ElementoFila *cauda;
    Assunto *assuntos_atendidos;
} Fila;

typedef struct
{
    char *sigla;
    Fila *filas;
} Agencia;

extern int inserir_fila(Fila *fila, Tiquete *tiquete);
extern Tiquete* remover_fila(Fila *fila);
extern void imprimir_fila(Fila *fila);
extern char* obter_nome_fila(Fila *fila);
extern char* obter_nome_ticket(Tiquete *tiquete);
extern char* obter_sigla_ticket(Tiquete *tiquete);

#endif // FILA_H_INCLUDED
