/*
 * FUNCOES AUXILIARES PARA A ARVORE AVL
 * 
 * Este arquivo contem funcoes auxiliares que sao usadas
 * pelos exemplos, como exibir a arvore e liberar memoria.
 */

#include "avl.h"

/* ============================================================
 * FUNCAO: exibirArvore
 * 
 * Proposito: Exibir a arvore AVL de forma visual
 * 
 * Parametros:
 *   - raiz: ponteiro para a raiz da arvore
 *   - espaco: espacamento para indentacao
 * ============================================================ */
void exibirArvore(No *raiz, int espaco) {
    /* Se a raiz eh nula, nao faz nada */
    if (raiz == NULL) {
        return;
    }

    /* Aumenta o espacamento para a proxima chamada */
    espaco += 5;

    /* Primeiro, exibe a subarvore direita */
    exibirArvore(raiz->direita, espaco);

    /* Imprime alguns espacos */
    printf("\n");
    for (int i = 5; i < espaco; i++) {
        printf(" ");
    }

    /* Imprime o valor do no */
    printf("%d (h=%d)\n", raiz->chave, raiz->altura);

    /* Depois, exibe a subarvore esquerda */
    exibirArvore(raiz->esquerda, espaco);
}

/* ============================================================
 * FUNCAO: liberarArvore
 * 
 * Proposito: Liberar toda a memoria alocada para a arvore
 * 
 * Parametro:
 *   - no: ponteiro para o no a ser liberado
 * ============================================================ */
void liberarArvore(No *no) {
    /* Se o no eh nulo, nao faz nada */
    if (no == NULL) {
        return;
    }

    /* Libera recursivamente a subarvore esquerda */
    liberarArvore(no->esquerda);

    /* Libera recursivamente a subarvore direita */
    liberarArvore(no->direita);

    /* Libera o no atual */
    free(no);
}

/* ============================================================
 * FUNCAO: obterAltura
 * 
 * Proposito: Retorna a altura de um no
 * ============================================================ */
int obterAltura(No *no) {
    if (no == NULL) {
        return -1;
    }
    return no->altura;
}

/* ============================================================
 * FUNCAO: obterMaximo
 * 
 * Proposito: Retorna o maior valor entre dois inteiros
 * ============================================================ */
int obterMaximo(int a, int b) {
    if (a > b) {
        return a;
    }
    return b;
}

/* ============================================================
 * FUNCAO: obterBalance
 * 
 * Proposito: Retorna o fator de balanceamento de um no
 * ============================================================ */
int obterBalance(No *no) {
    if (no == NULL) {
        return 0;
    }
    return obterAltura(no->esquerda) - obterAltura(no->direita);
}

/* ============================================================
 * FUNCAO: rotacaoEsquerda
 * 
 * Proposito: Realizar uma rotacao esquerda
 * ============================================================ */
No* rotacaoEsquerda(No *no) {
    if (no == NULL || no->direita == NULL) {
        return no;
    }

    No *novoRaiz = no->direita;
    no->direita = novoRaiz->esquerda;
    novoRaiz->esquerda = no;

    no->altura = 1 + obterMaximo(obterAltura(no->esquerda), obterAltura(no->direita));
    novoRaiz->altura = 1 + obterMaximo(obterAltura(novoRaiz->esquerda), obterAltura(novoRaiz->direita));

    return novoRaiz;
}

/* ============================================================
 * FUNCAO: rotacaoDireita
 * 
 * Proposito: Realizar uma rotacao direita
 * ============================================================ */
No* rotacaoDireita(No *no) {
    if (no == NULL || no->esquerda == NULL) {
        return no;
    }

    No *novoRaiz = no->esquerda;
    no->esquerda = novoRaiz->direita;
    novoRaiz->direita = no;

    no->altura = 1 + obterMaximo(obterAltura(no->esquerda), obterAltura(no->direita));
    novoRaiz->altura = 1 + obterMaximo(obterAltura(novoRaiz->esquerda), obterAltura(novoRaiz->direita));

    return novoRaiz;
}

/* ============================================================
 * FUNCAO: inserirAVL
 * 
 * Proposito: Inserir um elemento na arvore AVL
 * ============================================================ */
No* inserirAVL(No *no, int chave) {
    if (no == NULL) {
        No *novoNo = (No *)malloc(sizeof(No));
        novoNo->chave = chave;
        novoNo->esquerda = NULL;
        novoNo->direita = NULL;
        novoNo->altura = 0;
        return novoNo;
    }

    if (chave < no->chave) {
        no->esquerda = inserirAVL(no->esquerda, chave);
    } else if (chave > no->chave) {
        no->direita = inserirAVL(no->direita, chave);
    } else {
        return no;
    }

    no->altura = 1 + obterMaximo(obterAltura(no->esquerda), obterAltura(no->direita));

    int balance = obterBalance(no);

    if (balance > 1 && chave < no->esquerda->chave) {
        return rotacaoDireita(no);
    }

    if (balance < -1 && chave > no->direita->chave) {
        return rotacaoEsquerda(no);
    }

    if (balance > 1 && chave > no->esquerda->chave) {
        no->esquerda = rotacaoEsquerda(no->esquerda);
        return rotacaoDireita(no);
    }

    if (balance < -1 && chave < no->direita->chave) {
        no->direita = rotacaoDireita(no->direita);
        return rotacaoEsquerda(no);
    }

    return no;
}

/* ============================================================
 * FUNCAO: atualizarAltura
 * 
 * Proposito: Atualizar a altura de um no
 * ============================================================ */
void atualizarAltura(No *no) {
    if (no == NULL) {
        return;
    }

    no->altura = 1 + obterMaximo(obterAltura(no->esquerda), obterAltura(no->direita));
}
