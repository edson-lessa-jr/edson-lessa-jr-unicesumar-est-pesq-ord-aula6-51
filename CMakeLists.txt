cmake_minimum_required(VERSION 4.0)
project(aula6_projeto_avl C)

set(CMAKE_C_STANDARD 11)

add_executable(aula6_projeto_avl main.c
        funcoes_auxiliares.c
        exemplo1_estrutura_no.c
        exemplo6_atualizar_altura.c
        exemplo5_insercao_avl.c
        exemplo4_get_balance.c
        exemplo3_rotacao_direita.c
        exemplo2_rotacao_esquerda.c)