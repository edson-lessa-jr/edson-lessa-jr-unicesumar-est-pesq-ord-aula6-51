/*
 * EXEMPLO 6: FUNCAO ATUALIZAR ALTURA
 * 
 * Este exemplo demonstra:
 * - Como atualizar a altura de um no
 * - A importancia da altura no calculo do balance
 * - Como a altura se propaga na arvore
 */

#include "avl.h"

/* A funcao atualizarAltura esta definida em funcoes_auxiliares.c */

/* ============================================================
 * FUNCAO: exemplo6
 * 
 * Proposito: Demonstrar a atualizacao de altura
 * ============================================================ */
void exemplo6(void) {
    printf("\n");
    printf("=================================================\n");
    printf("EXEMPLO 6: ATUALIZACAO DE ALTURA\n");
    printf("=================================================\n\n");

    printf("Conceito: A altura de um no eh a distancia maxima\n");
    printf("do no ate uma folha.\n\n");

    printf("Formula: altura(no) = 1 + max(altura(esq), altura(dir))\n\n");

    printf("Casos especiais:\n");
    printf("  - No nulo: nao tem altura (ignorado)\n");
    printf("  - No folha: altura = 0\n");
    printf("  - No com 1 filho: altura = 1\n");
    printf("  - No com 2 filhos: altura = 1 + max(alt_esq, alt_dir)\n\n");

    printf("Demonstracao pratica:\n\n");

    /* Caso 1: No folha */
    printf("Caso 1: No folha (sem filhos)\n");
    printf("  Antes: altura = ?\n");

    No *noFolha = (No *)malloc(sizeof(No));
    noFolha->chave = 50;
    noFolha->esquerda = NULL;
    noFolha->direita = NULL;
    noFolha->altura = -1;  /* Valor invalido para demonstracao */

    printf("  Atualizando altura...\n");
    atualizarAltura(noFolha);
    printf("  Depois: altura = %d (correto para folha)\n\n", noFolha->altura);

    /* Caso 2: No com um filho */
    printf("Caso 2: No com um filho\n");
    printf("  Estrutura:\n");
    printf("      50\n");
    printf("     /\n");
    printf("    25\n");
    printf("  Antes: altura do no 50 = ?\n");

    No *no50 = (No *)malloc(sizeof(No));
    no50->chave = 50;
    no50->altura = -1;  /* Valor invalido */

    No *no25 = (No *)malloc(sizeof(No));
    no25->chave = 25;
    no25->esquerda = NULL;
    no25->direita = NULL;
    no25->altura = 0;  /* Folha tem altura 0 */

    no50->esquerda = no25;
    no50->direita = NULL;

    printf("  Atualizando altura do no 50...\n");
    atualizarAltura(no50);
    printf("  Depois: altura do no 50 = %d\n", no50->altura);
    printf("  Calculo: 1 + max(0, -1) = 1 + 0 = 1\n\n");

    /* Caso 3: No com dois filhos */
    printf("Caso 3: No com dois filhos\n");
    printf("  Estrutura:\n");
    printf("      50\n");
    printf("     /  \\\n");
    printf("    25   75\n");
    printf("   /\n");
    printf("  10\n");
    printf("  Antes: altura do no 50 = ?\n");

    No *no10 = (No *)malloc(sizeof(No));
    no10->chave = 10;
    no10->esquerda = NULL;
    no10->direita = NULL;
    no10->altura = 0;

    No *no25_2 = (No *)malloc(sizeof(No));
    no25_2->chave = 25;
    no25_2->esquerda = no10;
    no25_2->direita = NULL;
    no25_2->altura = 1;

    No *no75 = (No *)malloc(sizeof(No));
    no75->chave = 75;
    no75->esquerda = NULL;
    no75->direita = NULL;
    no75->altura = 0;

    No *no50_2 = (No *)malloc(sizeof(No));
    no50_2->chave = 50;
    no50_2->esquerda = no25_2;
    no50_2->direita = no75;
    no50_2->altura = -1;  /* Valor invalido */

    printf("  Atualizando altura do no 50...\n");
    atualizarAltura(no50_2);
    printf("  Depois: altura do no 50 = %d\n", no50_2->altura);
    printf("  Calculo: 1 + max(1, 0) = 1 + 1 = 2\n\n");

    printf("Importancia da atualizacao de altura:\n");
    printf("  1. Necessaria apos cada insercao ou remocao\n");
    printf("  2. Usada para calcular o fator de balanceamento\n");
    printf("  3. Determina se uma rotacao eh necessaria\n");
    printf("  4. Deve ser atualizada de baixo para cima (folhas para raiz)\n\n");

    printf("Ordem de atualizacao em uma arvore:\n");
    printf("  1. Atualizar folhas (altura 0)\n");
    printf("  2. Atualizar nos pais das folhas\n");
    printf("  3. Continuar ate a raiz\n");
    printf("  4. Isso garante que todas as alturas estejam corretas\n\n");

    /* Libera memoria */
    free(noFolha);
    free(no50);
    free(no25);
    free(no10);
    free(no25_2);
    free(no75);
    free(no50_2);

    printf("=================================================\n\n");
}
