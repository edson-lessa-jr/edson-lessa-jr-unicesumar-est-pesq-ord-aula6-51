/*
 * EXEMPLO 2: FUNCAO ROTACAO ESQUERDA
 * 
 * Este exemplo demonstra:
 * - Como realizar uma rotacao esquerda em uma arvore AVL
 * - A atualizacao de ponteiros durante a rotacao
 * - A atualizacao das alturas apos a rotacao
 */

#include "avl.h"

/* As funcoes de rotacao estao definidas em funcoes_auxiliares.c */

/* ============================================================
 * FUNCAO: exemplo2
 * 
 * Proposito: Demonstrar a rotacao esquerda com um exemplo pratico
 * ============================================================ */
void exemplo2(void) {
    printf("\n");
    printf("=================================================\n");
    printf("EXEMPLO 2: ROTACAO ESQUERDA\n");
    printf("=================================================\n\n");

    printf("Conceito: Rotacao esquerda eh usada quando a subarvore\n");
    printf("direita fica muito pesada (desbalanceada para a direita)\n\n");

    printf("Estrutura antes da rotacao:\n");
    printf("      10 (altura=2)\n");
    printf("     /  \\\n");
    printf("    5    20 (altura=1) <- Este no sobe\n");
    printf("        /  \\\n");
    printf("       15   25\n\n");

    /* Cria a estrutura de exemplo */
    No *no10 = (No *)malloc(sizeof(No));
    no10->chave = 10;
    no10->altura = 2;

    No *no5 = (No *)malloc(sizeof(No));
    no5->chave = 5;
    no5->altura = 0;

    No *no20 = (No *)malloc(sizeof(No));
    no20->chave = 20;
    no20->altura = 1;

    No *no15 = (No *)malloc(sizeof(No));
    no15->chave = 15;
    no15->altura = 0;

    No *no25 = (No *)malloc(sizeof(No));
    no25->chave = 25;
    no25->altura = 0;

    /* Conecta os nos */
    no10->esquerda = no5;
    no10->direita = no20;
    no5->esquerda = NULL;
    no5->direita = NULL;
    no20->esquerda = no15;
    no20->direita = no25;
    no15->esquerda = NULL;
    no15->direita = NULL;
    no25->esquerda = NULL;
    no25->direita = NULL;

    printf("Executando a rotacao esquerda no no 10...\n\n");

    /* Realiza a rotacao */
    No *novaRaiz = rotacaoEsquerda(no10);

    printf("Estrutura apos a rotacao:\n");
    printf("      20 (altura=2) <- Este no agora eh a raiz\n");
    printf("     /  \\\n");
    printf("    10   25\n");
    printf("   /  \\\n");
    printf("  5    15\n\n");

    printf("Detalhes da rotacao:\n");
    printf("  1. O no 20 (filho direito) vira a nova raiz\n");
    printf("  2. O no 10 vira filho esquerdo do no 20\n");
    printf("  3. O no 15 (filho esquerdo do 20) vira filho direito do 10\n");
    printf("  4. As alturas sao recalculadas\n\n");

    printf("Verificacao das alturas apos rotacao:\n");
    printf("  - Altura do no 20 (raiz): %d\n", novaRaiz->altura);
    printf("  - Altura do no 10 (filho esq): %d\n", novaRaiz->esquerda->altura);
    printf("  - Altura do no 25 (filho dir): %d\n", novaRaiz->direita->altura);
    printf("  - Altura do no 5: %d\n", novaRaiz->esquerda->esquerda->altura);
    printf("  - Altura do no 15: %d\n", novaRaiz->esquerda->direita->altura);
    printf("\n");

    printf("Quando usar rotacao esquerda:\n");
    printf("  - Quando balance(no) < -1\n");
    printf("  - Ou seja, a subarvore direita eh muito pesada\n");
    printf("  - A rotacao rebalanceia a arvore\n\n");

    /* Libera a memoria */
    free(no10);
    free(no5);
    free(no20);
    free(no15);
    free(no25);

    printf("=================================================\n\n");
}
