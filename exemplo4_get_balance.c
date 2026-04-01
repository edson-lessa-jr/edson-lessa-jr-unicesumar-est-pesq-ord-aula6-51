/*
 * EXEMPLO 4: FUNCAO OBTER BALANCE (FATOR DE BALANCEAMENTO)
 * 
 * Este exemplo demonstra:
 * - Como calcular o fator de balanceamento de um no
 * - O significado do fator de balanceamento
 * - Como usar o fator para decidir qual rotacao fazer
 */

#include "avl.h"

/* A funcao obterBalance esta definida em funcoes_auxiliares.c */

/* ============================================================
 * FUNCAO: exemplo4
 * 
 * Proposito: Demonstrar o calculo do fator de balanceamento
 * ============================================================ */
void exemplo4(void) {
    printf("\n");
    printf("=================================================\n");
    printf("EXEMPLO 4: FATOR DE BALANCEAMENTO (BALANCE)\n");
    printf("=================================================\n\n");

    printf("Conceito: O fator de balanceamento indica se um no\n");
    printf("esta balanceado ou desbalanceado.\n\n");

    printf("Formula: balance = altura(esquerda) - altura(direita)\n\n");

    printf("Interpretacao dos valores:\n");
    printf("  balance > 1  : Desbalanceado para ESQUERDA\n");
    printf("  balance = 1  : Levemente desbalanceado para esquerda\n");
    printf("  balance = 0  : Perfeitamente balanceado\n");
    printf("  balance = -1 : Levemente desbalanceado para direita\n");
    printf("  balance < -1 : Desbalanceado para DIREITA\n\n");

    printf("Demonstracao pratica:\n\n");

    /* Caso 1: Arvore perfeitamente balanceada */
    printf("Caso 1: Arvore perfeitamente balanceada\n");
    printf("      20 (altura=1)\n");
    printf("     /  \\\n");
    printf("    10   30 (ambos altura=0)\n");
    printf("  balance = 0 - 0 = 0 (BALANCEADO)\n\n");

    No *no20 = (No *)malloc(sizeof(No));
    no20->chave = 20;
    no20->altura = 1;

    No *no10 = (No *)malloc(sizeof(No));
    no10->chave = 10;
    no10->altura = 0;

    No *no30 = (No *)malloc(sizeof(No));
    no30->chave = 30;
    no30->altura = 0;

    no20->esquerda = no10;
    no20->direita = no30;
    no10->esquerda = NULL;
    no10->direita = NULL;
    no30->esquerda = NULL;
    no30->direita = NULL;

    int balance1 = obterBalance(no20);
    printf("Verificacao: balance = %d\n\n", balance1);

    /* Caso 2: Desbalanceado para a esquerda */
    printf("Caso 2: Desbalanceado para a ESQUERDA\n");
    printf("      30 (altura=2)\n");
    printf("     /  \\\n");
    printf("    20   NULL\n");
    printf("   /\n");
    printf("  10 (altura=0)\n");
    printf("  balance = 1 - (-1) = 2 (DESBALANCEADO ESQUERDA)\n\n");

    No *no30_2 = (No *)malloc(sizeof(No));
    no30_2->chave = 30;
    no30_2->altura = 2;

    No *no20_2 = (No *)malloc(sizeof(No));
    no20_2->chave = 20;
    no20_2->altura = 1;

    No *no10_2 = (No *)malloc(sizeof(No));
    no10_2->chave = 10;
    no10_2->altura = 0;

    no30_2->esquerda = no20_2;
    no30_2->direita = NULL;
    no20_2->esquerda = no10_2;
    no20_2->direita = NULL;
    no10_2->esquerda = NULL;
    no10_2->direita = NULL;

    int balance2 = obterBalance(no30_2);
    printf("Verificacao: balance = %d\n", balance2);
    printf("Acao necessaria: Rotacao DIREITA\n\n");

    /* Caso 3: Desbalanceado para a direita */
    printf("Caso 3: Desbalanceado para a DIREITA\n");
    printf("      10 (altura=2)\n");
    printf("     /  \\\n");
    printf("  NULL   20\n");
    printf("          \\\n");
    printf("           30 (altura=0)\n");
    printf("  balance = (-1) - 1 = -2 (DESBALANCEADO DIREITA)\n\n");

    No *no10_3 = (No *)malloc(sizeof(No));
    no10_3->chave = 10;
    no10_3->altura = 2;

    No *no20_3 = (No *)malloc(sizeof(No));
    no20_3->chave = 20;
    no20_3->altura = 1;

    No *no30_3 = (No *)malloc(sizeof(No));
    no30_3->chave = 30;
    no30_3->altura = 0;

    no10_3->esquerda = NULL;
    no10_3->direita = no20_3;
    no20_3->esquerda = NULL;
    no20_3->direita = no30_3;
    no30_3->esquerda = NULL;
    no30_3->direita = NULL;

    int balance3 = obterBalance(no10_3);
    printf("Verificacao: balance = %d\n", balance3);
    printf("Acao necessaria: Rotacao ESQUERDA\n\n");

    printf("Regra de balanceamento em arvores AVL:\n");
    printf("  Se balance > 1:  Fazer rotacao direita\n");
    printf("  Se balance < -1: Fazer rotacao esquerda\n");
    printf("  Caso contrario:  Arvore esta balanceada\n\n");

    /* Libera memoria */
    free(no20);
    free(no10);
    free(no30);
    free(no30_2);
    free(no20_2);
    free(no10_2);
    free(no10_3);
    free(no20_3);
    free(no30_3);

    printf("=================================================\n\n");
}
