/*
 * EXEMPLO 1: ESTRUTURA DO NO AVL EM C
 * 
 * Este exemplo demonstra:
 * - A estrutura de dados de um no da arvore AVL
 * - Funcao utilitaria para obter a altura de um no
 * - Funcao para calcular o maximo entre dois valores
 */

#include "avl.h"



/* ============================================================
 * FUNCAO: exemplo1
 * 
 * Proposito: Demonstrar a estrutura do no AVL e as funcoes
 *            utilitarias de altura e maximo
 * ============================================================ */
void exemplo1(void) {
    printf("\n");
    printf("=================================================\n");
    printf("EXEMPLO 1: ESTRUTURA DO NO AVL\n");
    printf("=================================================\n\n");

    /* Exibe a estrutura de dados */
    printf("Estrutura do No AVL:\n");
    printf("  typedef struct No {\n");
    printf("    int chave;           // Valor armazenado no no\n");
    printf("    struct No *esquerda; // Ponteiro para filho esquerdo\n");
    printf("    struct No *direita;  // Ponteiro para filho direito\n");
    printf("    int altura;          // Altura do no na arvore\n");
    printf("  } No;\n\n");

    /* Demonstracao da funcao obterAltura */
    printf("Demonstracao da funcao obterAltura:\n");
    printf("  - Um no nulo tem altura: %d\n", obterAltura(NULL));
    printf("  - Isto eh por convencao para facilitar calculos\n\n");

    /* Cria um no para demonstracao */
    No *noDemo = (No *)malloc(sizeof(No));
    noDemo->chave = 50;
    noDemo->esquerda = NULL;
    noDemo->direita = NULL;
    noDemo->altura = 0;  /* Um no folha tem altura 0 */

    printf("Criando um no folha com chave 50:\n");
    printf("  - Altura do no: %d\n", obterAltura(noDemo));
    printf("  - Um no sem filhos eh uma folha (altura 0)\n\n");

    /* Demonstracao da funcao obterMaximo */
    printf("Demonstracao da funcao obterMaximo:\n");
    int valor1 = 5;
    int valor2 = 3;
    int maximo = obterMaximo(valor1, valor2);
    printf("  - Comparando %d e %d\n", valor1, valor2);
    printf("  - O maximo eh: %d\n\n", maximo);

    valor1 = 10;
    valor2 = 15;
    maximo = obterMaximo(valor1, valor2);
    printf("  - Comparando %d e %d\n", valor1, valor2);
    printf("  - O maximo eh: %d\n\n", maximo);

    printf("Explicacao sobre altura em arvores AVL:\n");
    printf("  - Altura de um no nulo: -1\n");
    printf("  - Altura de um no folha: 0\n");
    printf("  - Altura de um no interno: 1 + max(altura_esq, altura_dir)\n");
    printf("  - A altura eh usada para calcular o fator de balanceamento\n\n");

    printf("Demonstracao da funcao obterMaximo:\n");
    printf("  - Comparando 5 e 3\n");
    printf("  - O maximo eh: 5\n\n");

    printf("  - Comparando 10 e 15\n");
    printf("  - O maximo eh: 15\n\n");

    /* Libera a memoria alocada */
    free(noDemo);

    printf("=================================================\n\n");
}
