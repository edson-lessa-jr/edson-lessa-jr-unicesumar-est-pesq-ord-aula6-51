# Disciplina: Estruturas, Pesquisa e Ordenacao de Dados
**Ciclo:** 51  
**Professor:** Edson Orivaldo Lessa Junior  
**Tema:** Balanceamento de Árvores Binárias


## Estrutura do Projeto


```
projeto_avl_educacional/
├── main.c                          # Programa principal com menu
├── avl.h                           # Header com definicoes e declaracoes
├── funcoes_auxiliares.c            # Funcoes auxiliares compartilhadas
├── exemplo1_estrutura_no.c         # Exemplo 1: Estrutura do no
├── exemplo2_rotacao_esquerda.c     # Exemplo 2: Rotacao esquerda
├── exemplo3_rotacao_direita.c      # Exemplo 3: Rotacao direita
├── exemplo4_get_balance.c          # Exemplo 4: Fator de balanceamento
├── exemplo5_insercao_avl.c         # Exemplo 5: Insercao recursiva
├── exemplo6_atualizar_altura.c     # Exemplo 6: Atualizacao de altura
├── Makefile                        # Arquivo de compilacao
└── README.md                       # Este arquivo
```

## Exemplos Inclusos

### Exemplo 1: Estrutura do No AVL
Demonstra a estrutura de dados de um no da arvore AVL com seus campos:
- `chave`: Valor armazenado
- `esquerda`: Ponteiro para filho esquerdo
- `direita`: Ponteiro para filho direito
- `altura`: Altura do no

Inclui funcoes auxiliares:
- `obterAltura()`: Retorna a altura de um no
- `obterMaximo()`: Retorna o maior entre dois valores

### Exemplo 2: Funcao Rotacao Esquerda
Demonstra como realizar uma rotacao esquerda em um no:
- Atualizacao de ponteiros
- Recalculo de alturas
- Quando usar (desbalanceamento para direita)

### Exemplo 3: Funcao Rotacao Direita
Demonstra como realizar uma rotacao direita em um no:
- Atualizacao de ponteiros
- Recalculo de alturas
- Quando usar (desbalanceamento para esquerda)

### Exemplo 4: Fator de Balanceamento
Demonstra o calculo do fator de balanceamento:
- Formula: `balance = altura(esquerda) - altura(direita)`
- Interpretacao dos valores
- Decisao sobre qual rotacao fazer

### Exemplo 5: Insercao AVL Recursiva
Demonstra o algoritmo completo de insercao:
- Insercao como em arvore binaria de busca
- Atualizacao de alturas
- Os 4 casos de desbalanceamento (LL, RR, LR, RL)
- Aplicacao das rotacoes apropriadas

### Exemplo 6: Atualizacao de Altura
Demonstra como atualizar a altura de um no:
- Formula: `altura = 1 + max(altura_esquerda, altura_direita)`
- Casos especiais (folhas, nos com um filho)
- Importancia para o balanceamento

## Compilacao

### Requisitos
- Compilador GCC (ou compativel)
- Make (opcional, mas recomendado)

### Usando Make

```bash
# Compilar o projeto
make

# Compilar e executar
make run

# Limpar arquivos compilados
make clean

# Ver opcoes disponiveis
make help
```

### Compilacao Manual

```bash
gcc -Wall -Wextra -std=c99 -g -o avl_educacional \
    main.c funcoes_auxiliares.c \
    exemplo1_estrutura_no.c exemplo2_rotacao_esquerda.c \
    exemplo3_rotacao_direita.c exemplo4_get_balance.c \
    exemplo5_insercao_avl.c exemplo6_atualizar_altura.c
```

## Execucao

Apos compilar, execute o programa:

```bash
./avl_educacional
```

O programa exibira um menu interativo onde voce pode selecionar qual exemplo deseja estudar.

## Caracteristicas Especiais

1. **Comentarios Detalhados**: Cada linha de codigo esta comentada em portugues
2. **Sem Acentuacao**: Nenhuma acentuacao ou caracteres especiais no console (evita problemas de encoding)
3. **Variaveis em Portugues**: Todos os nomes de variaveis e funcoes estao em portugues
4. **Independencia**: Cada exemplo pode ser estudado isoladamente
5. **Educacional**: Foco em clareza e compreensao, nao em otimizacao

## Conceitos Abordados

- Estrutura de dados de arvore binaria
- Altura e balanceamento
- Fator de balanceamento (balance factor)
- Rotacoes simples (esquerda e direita)
- Rotacoes duplas (LR e RL)
- Insercao com balanceamento automatico
- Gerenciamento de memoria em C

## Notas Importantes

- A arvore AVL garante que a altura maxima eh O(log n)
- Operacoes de busca, insercao e remocao sao O(log n)
- O balanceamento eh feito automaticamente durante a insercao
- Cada no armazena sua altura para facilitar o calculo do balance




## Licenca

Este projeto eh fornecido para fins educacionais.


