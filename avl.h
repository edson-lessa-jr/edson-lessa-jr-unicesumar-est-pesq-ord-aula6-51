#ifndef AVL_H
#define AVL_H

#include <stdio.h>
#include <stdlib.h>

/* Estrutura do no da arvore AVL */
typedef struct No {
    int chave;              /* Valor armazenado no no */
    struct No *esquerda;    /* Ponteiro para o filho esquerdo */
    struct No *direita;     /* Ponteiro para o filho direito */
    int altura;             /* Altura do no na arvore */
} No;

/* Declaracoes de funcoes auxiliares */
int obterAltura(No *no);
int obterMaximo(int a, int b);
int obterBalance(No *no);
No* rotacaoEsquerda(No *no);
No* rotacaoDireita(No *no);
No* inserirAVL(No *no, int chave);
void atualizarAltura(No *no);
void exibirArvore(No *raiz, int espaco);
void liberarArvore(No *no);

#endif
