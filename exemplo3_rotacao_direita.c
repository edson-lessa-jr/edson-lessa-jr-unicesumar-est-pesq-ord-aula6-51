/*
 * EXEMPLO 3: FUNCAO ROTACAO DIREITA
 * 
 * Este exemplo demonstra:
 * - Como realizar uma rotacao direita em uma arvore AVL
 * - A atualizacao de ponteiros durante a rotacao
 * - A atualizacao das alturas apos a rotacao
 */

#include "avl.h"

/* As funcoes de rotacao estao definidas em funcoes_auxiliares.c */

/* ============================================================
 * FUNCAO: exemplo3
 * 
 * Proposito: Demonstrar a rotacao direita com um exemplo pratico
 * ============================================================ */
void exemplo3(void) {
    printf("\n");
    printf("=================================================\n");
    printf("EXEMPLO 3: ROTACAO DIREITA\n");
    printf("=================================================\n\n");

    printf("Conceito: Rotacao direita eh usada quando a subarvore\n");
    printf("esquerda fica muito pesada (desbalanceada para a esquerda)\n\n");

    printf("Estrutura antes da rotacao:\n");
    printf("        30 (altura=2)\n");
    printf("       /  \\\n");
    printf("      20   35 <- Este no desce\n");
    printf("     /  \\\n");
    printf("    10   25\n\n");

    /* Cria a estrutura de exemplo */
    No *no30 = (No *)malloc(sizeof(No));
    no30->chave = 30;
    no30->altura = 2;

    No *no20 = (No *)malloc(sizeof(No));
    no20->chave = 20;
    no20->altura = 1;

    No *no35 = (No *)malloc(sizeof(No));
    no35->chave = 35;
    no35->altura = 0;

    No *no10 = (No *)malloc(sizeof(No));
    no10->chave = 10;
    no10->altura = 0;

    No *no25 = (No *)malloc(sizeof(No));
    no25->chave = 25;
    no25->altura = 0;

    /* Conecta os nos */
    no30->esquerda = no20;
    no30->direita = no35;
    no20->esquerda = no10;
    no20->direita = no25;
    no10->esquerda = NULL;
    no10->direita = NULL;
    no25->esquerda = NULL;
    no25->direita = NULL;
    no35->esquerda = NULL;
    no35->direita = NULL;

    printf("Executando a rotacao direita no no 30...\n\n");

    /* Realiza a rotacao */
    No *novaRaiz = rotacaoDireita(no30);

    printf("Estrutura apos a rotacao:\n");
    printf("      20 (altura=2) <- Este no agora eh a raiz\n");
    printf("     /  \\\n");
    printf("    10   30\n");
    printf("        /  \\\n");
    printf("       25   35\n\n");

    printf("Detalhes da rotacao:\n");
    printf("  1. O no 20 (filho esquerdo) vira a nova raiz\n");
    printf("  2. O no 30 vira filho direito do no 20\n");
    printf("  3. O no 25 (filho direito do 20) vira filho esquerdo do 30\n");
    printf("  4. As alturas sao recalculadas\n\n");

    printf("Verificacao das alturas apos rotacao:\n");
    printf("  - Altura do no 20 (raiz): %d\n", novaRaiz->altura);
    printf("  - Altura do no 10 (filho esq): %d\n", novaRaiz->esquerda->altura);
    printf("  - Altura do no 30 (filho dir): %d\n", novaRaiz->direita->altura);
    printf("  - Altura do no 25: %d\n", novaRaiz->direita->esquerda->altura);
    printf("  - Altura do no 35: %d\n", novaRaiz->direita->direita->altura);
    printf("\n");

    printf("Quando usar rotacao direita:\n");
    printf("  - Quando balance(no) > 1\n");
    printf("  - Ou seja, a subarvore esquerda eh muito pesada\n");
    printf("  - A rotacao rebalanceia a arvore\n\n");

    /* Libera a memoria */
    free(no30);
    free(no20);
    free(no35);
    free(no10);
    free(no25);

    printf("=================================================\n\n");
}
