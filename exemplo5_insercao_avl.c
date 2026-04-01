/*
 * EXEMPLO 5: FUNCAO INSERCAO AVL RECURSIVA
 * 
 * Este exemplo demonstra:
 * - Como inserir um elemento em uma arvore AVL
 * - O uso de recursao para navegar na arvore
 * - O balanceamento automatico apos a insercao
 * - Os quatro casos de desbalanceamento e suas solucoes
 */

#include "avl.h"

/* A funcao inserirAVL esta definida em funcoes_auxiliares.c */

/* ============================================================
 * FUNCAO: exemplo5
 * 
 * Proposito: Demonstrar a insercao em arvore AVL
 * ============================================================ */
void exemplo5(void) {
    printf("\n");
    printf("=================================================\n");
    printf("EXEMPLO 5: INSERCAO AVL RECURSIVA\n");
    printf("=================================================\n\n");

    printf("Conceito: A insercao em arvore AVL eh similar a uma\n");
    printf("arvore binaria de busca, mas com balanceamento automatico.\n\n");

    printf("Algoritmo de insercao:\n");
    printf("  1. Inserir o no como em uma BST comum\n");
    printf("  2. Atualizar as alturas dos nos\n");
    printf("  3. Calcular o fator de balanceamento\n");
    printf("  4. Se desbalanceado, aplicar a rotacao apropriada\n\n");

    printf("Os 4 casos de desbalanceamento:\n");
    printf("  LL (Left-Left):   Rotacao DIREITA\n");
    printf("  RR (Right-Right): Rotacao ESQUERDA\n");
    printf("  LR (Left-Right):  Rotacao ESQUERDA depois DIREITA\n");
    printf("  RL (Right-Left):  Rotacao DIREITA depois ESQUERDA\n\n");

    printf("Exemplo pratico de insercao:\n");
    printf("  Inserindo valores: 50, 25, 75, 10, 30, 60, 80\n\n");

    /* Cria a arvore inserindo os valores */
    No *raiz = NULL;
    int valores[] = {50, 25, 75, 10, 30, 60, 80};
    int tamanho = 7;

    printf("Passo a passo:\n");
    for (int i = 0; i < tamanho; i++) {
        printf("  %d. Inserindo %d\n", i + 1, valores[i]);
        raiz = inserirAVL(raiz, valores[i]);
        printf("     Altura da raiz agora: %d\n", raiz->altura);
        printf("     Balance da raiz: %d\n", obterBalance(raiz));
        printf("\n");
    }

    printf("Arvore final construida:\n");
    printf("        50\n");
    printf("       /  \\\n");
    printf("      25   75\n");
    printf("     / \\   / \\\n");
    printf("    10 30 60 80\n\n");

    printf("Verificacao das alturas:\n");
    printf("  - Altura da raiz (50): %d\n", raiz->altura);
    printf("  - Altura do no 25: %d\n", raiz->esquerda->altura);
    printf("  - Altura do no 75: %d\n", raiz->direita->altura);
    printf("  - Balance da raiz: %d (balanceado)\n\n", obterBalance(raiz));

    printf("Propriedades da arvore AVL:\n");
    printf("  - Eh uma arvore binaria de busca\n");
    printf("  - Todos os nos tem balance entre -1 e 1\n");
    printf("  - Altura maxima eh O(log n)\n");
    printf("  - Busca, insercao e remocao sao O(log n)\n\n");

    /* Libera a arvore */
    liberarArvore(raiz);

    printf("=================================================\n\n");
}
