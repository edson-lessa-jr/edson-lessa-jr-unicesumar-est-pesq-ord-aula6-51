/*
 * 1. Estrutura do no AVL
 * 2. Funcao rotacao esquerda
 * 3. Funcao rotacao direita
 * 4. Funcao obter balance (fator de balanceamento)
 * 5. Insercao AVL recursiva
 * 6. Atualizacao de altura
 * 
 * Cada exemplo eh independente e pode ser estudado isoladamente.
 */

#include "avl.h"

/* Declaracoes das funcoes de exemplo */
void exemplo1(void);
void exemplo2(void);
void exemplo3(void);
void exemplo4(void);
void exemplo5(void);
void exemplo6(void);

/* ============================================================
 * FUNCAO: exibirMenuPrincipal
 * 
 * Proposito: Exibir o menu principal do programa
 * ============================================================ */
void exibirMenuPrincipal(void) {
    printf("\n");
    printf("=================================================\n");
    printf("PROJETO EDUCACIONAL: ARVORES AVL EM C\n");
    printf("=================================================\n");
    printf("\n");
    printf("Selecione um exemplo para estudar:\n");
    printf("\n");
    printf("1 - Estrutura do no AVL\n");
    printf("2 - Funcao rotacao esquerda\n");
    printf("3 - Funcao rotacao direita\n");
    printf("4 - Funcao obter balance (fator de balanceamento)\n");
    printf("5 - Insercao AVL recursiva\n");
    printf("6 - Atualizacao de altura\n");
    printf("0 - Sair do programa\n");
    printf("\n");
    printf("Digite sua escolha (0-6): ");
}

int main(void) {
    /* Variavel para armazenar a escolha do usuario */
    int escolha;

    /* Loop principal do programa */
    while (1) {
        /* Exibe o menu */
        exibirMenuPrincipal();

        /* Le a escolha do usuario */
        if (scanf("%d", &escolha) != 1) {
            /* Se a leitura falhar, limpa o buffer */
            while (getchar() != '\n');
            printf("\nEntrada invalida! Digite um numero entre 0 e 6.\n");
            continue;
        }

        /* Limpa o buffer de entrada */
        while (getchar() != '\n');

        /* Processa a escolha do usuario */
        switch (escolha) {
            case 1:
                /* Chama o exemplo 1 */
                exemplo1();
                break;

            case 2:
                /* Chama o exemplo 2 */
                exemplo2();
                break;

            case 3:
                /* Chama o exemplo 3 */
                exemplo3();
                break;

            case 4:
                /* Chama o exemplo 4 */
                exemplo4();
                break;

            case 5:
                /* Chama o exemplo 5 */
                exemplo5();
                break;

            case 6:
                /* Chama o exemplo 6 */
                exemplo6();
                break;

            case 0:
                /* Sai do programa */
                printf("\nObrigado por usar o programa educacional de AVL!\n");
                printf("Ate proxima aula!\n\n");
                return 0;

            default:
                /* Opcao invalida */
                printf("\nOpcao invalida! Digite um numero entre 0 e 6.\n");
        }

        /* Pausa para o usuario ler a saida */
        printf("\nPressione ENTER para continuar...");
        getchar();
    }

    return 0;
}

