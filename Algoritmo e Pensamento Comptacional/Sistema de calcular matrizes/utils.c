#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#include "utils.h"

#define EPSILON 0.000001

// =================================
// CRIACAO DE MATRIZES
// =================================

Matriz criarMatriz(int linhas, int colunas) {
    Matriz m;

    m.linhas = linhas;
    m.colunas = colunas;

    m.dados = malloc(linhas * sizeof(double *));

    if (m.dados == NULL) {
        printf("Erro ao alocar memoria.\n");
        exit(1);
    }

    for (int i = 0; i < linhas; i++) {
        m.dados[i] = calloc(colunas, sizeof(double));

        if (m.dados[i] == NULL) {
            printf("Erro ao alocar memoria.\n");
            exit(1);
        }
    }

    return m;
}

// =================================
// LIBERACAO DE MEMORIA
// =================================

void liberarMatriz(Matriz m) {
    for (int i = 0; i < m.linhas; i++) {
        free(m.dados[i]);
    }

    free(m.dados);
}

// =================================
// LEITURA DAS MATRIZES
// =================================

Matriz lerMatriz(int numero) {
    int linhas, colunas;

    printf("\nCadastro da matriz %d\n", numero);

    do {
        printf("Quantidade de linhas: ");
        scanf("%d", &linhas);
    } while (linhas <= 0);

    do {
        printf("Quantidade de colunas: ");
        scanf("%d", &colunas);
    } while (colunas <= 0);

    Matriz m = criarMatriz(linhas, colunas);

    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < colunas; j++) {
            printf("Elemento [%d][%d]: ", i + 1, j + 1);
            scanf("%lf", &m.dados[i][j]);
        }
    }

    return m;
}

// =================================
// EXIBICAO DAS MATRIZES
// =================================

void exibirMatriz(Matriz m) {
    for (int i = 0; i < m.linhas; i++) {
        printf("| ");

        for (int j = 0; j < m.colunas; j++) {
            printf("%10.3lf ", m.dados[i][j]);
        }

        printf("|\n");
    }
}

// =================================
// VALIDACAO DAS DIMENSOES
// =================================

int mesmasDimensoes(Matriz a, Matriz b) {
    return a.linhas == b.linhas &&
           a.colunas == b.colunas;
}

int dimensoesMultiplicaveis(Matriz a, Matriz b) {
    return a.colunas == b.linhas;
}

// =================================
// ADICAO E SUBTRACAO
// =================================

Matriz somarSubtrair(Matriz a, Matriz b, int operacao) {
    Matriz resultado = criarMatriz(
        a.linhas,
        a.colunas
    );

    for (int i = 0; i < a.linhas; i++) {
        for (int j = 0; j < a.colunas; j++) {

            if (operacao == 1) {
                resultado.dados[i][j] =
                    a.dados[i][j] + b.dados[i][j];
            } else {
                resultado.dados[i][j] =
                    a.dados[i][j] - b.dados[i][j];
            }
        }
    }

    return resultado;
}

// =================================
// MULTIPLICACAO
// =================================

Matriz multiplicarMatrizes(Matriz a, Matriz b) {
    Matriz resultado = criarMatriz(
        a.linhas,
        b.colunas
    );

    for (int i = 0; i < a.linhas; i++) {
        for (int j = 0; j < b.colunas; j++) {
            for (int k = 0; k < a.colunas; k++) {

                resultado.dados[i][j] +=
                    a.dados[i][k] * b.dados[k][j];
            }
        }
    }

    return resultado;
}

// =================================
// CALCULO DA INVERSA
// METODO DE GAUSS-JORDAN
// =================================

int calcularInversa(Matriz original, Matriz *inversa) {

    if (original.linhas != original.colunas) {
        return 0;
    }

    int n = original.linhas;

    Matriz a = criarMatriz(n, 2 * n);

    // Monta a matriz aumentada [A | I]
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            a.dados[i][j] = original.dados[i][j];
        }

        a.dados[i][n + i] = 1.0;
    }

    // Eliminacao de Gauss-Jordan
    for (int i = 0; i < n; i++) {

        int pivo = i;

        // Busca o maior pivo em modulo
        for (int k = i + 1; k < n; k++) {

            if (fabs(a.dados[k][i]) >
                fabs(a.dados[pivo][i])) {

                pivo = k;
            }
        }

        // Verifica matriz singular
        if (fabs(a.dados[pivo][i]) < EPSILON) {
            liberarMatriz(a);
            return 0;
        }

        // Troca as linhas
        if (pivo != i) {
            for (int j = 0; j < 2 * n; j++) {

                double temp = a.dados[i][j];

                a.dados[i][j] = a.dados[pivo][j];
                a.dados[pivo][j] = temp;
            }
        }

        // Normaliza a linha do pivo
        double divisor = a.dados[i][i];

        for (int j = 0; j < 2 * n; j++) {
            a.dados[i][j] /= divisor;
        }

        // Zera os elementos das demais linhas
        for (int k = 0; k < n; k++) {

            if (k != i) {

                double fator = a.dados[k][i];

                for (int j = 0; j < 2 * n; j++) {

                    a.dados[k][j] -=
                        fator * a.dados[i][j];
                }
            }
        }
    }

    // Cria a matriz inversa
    *inversa = criarMatriz(n, n);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {

            inversa->dados[i][j] =
                a.dados[i][n + j];
        }
    }

    liberarMatriz(a);

    return 1;
}

// =================================
// DIVISAO MATRICIAL
// A / B = A * B^-1
// =================================

int dividirMatrizes(
    Matriz a,
    Matriz b,
    Matriz *resultado
) {

    if (b.linhas != b.colunas) {

        printf("Erro: a matriz divisora deve ser quadrada.\n");
        return 0;
    }

    if (a.colunas != b.linhas) {

        printf("Erro: dimensoes incompativeis para divisao.\n");
        return 0;
    }

    Matriz inversa;

    if (!calcularInversa(b, &inversa)) {

        printf("Erro: matriz divisora singular. "
               "Nao possui inversa.\n");

        return 0;
    }

    *resultado = multiplicarMatrizes(a, inversa);

    liberarMatriz(inversa);

    return 1;
}

// =================================
// EXECUCAO DAS OPERACOES
// =================================

int executarOperacao(
    Matriz matrizes[],
    int quantidade,
    int opcao,
    Matriz *resultado
) {

    Matriz atual = criarMatriz(
        matrizes[0].linhas,
        matrizes[0].colunas
    );

    // Copia a primeira matriz
    for (int i = 0; i < atual.linhas; i++) {
        for (int j = 0; j < atual.colunas; j++) {

            atual.dados[i][j] =
                matrizes[0].dados[i][j];
        }
    }

    // Executa as operacoes da esquerda para a direita
    for (int i = 1; i < quantidade; i++) {

        Matriz proximo;

        if (opcao == 1 || opcao == 2) {

            if (!mesmasDimensoes(atual, matrizes[i])) {

                printf("\nErro: as matrizes %d e %d "
                       "possuem dimensoes diferentes.\n",
                       i, i + 1);

                liberarMatriz(atual);
                return 0;
            }

            proximo = somarSubtrair(
                atual,
                matrizes[i],
                opcao
            );

        } else if (opcao == 3) {

            if (!dimensoesMultiplicaveis(
                    atual, matrizes[i])) {

                printf("\nErro: dimensoes incompativeis "
                       "para multiplicacao.\n");

                liberarMatriz(atual);
                return 0;
            }

            proximo = multiplicarMatrizes(
                atual,
                matrizes[i]
            );

        } else if (opcao == 4) {

            if (!dividirMatrizes(
                    atual,
                    matrizes[i],
                    &proximo)) {

                liberarMatriz(atual);
                return 0;
            }
        }

        liberarMatriz(atual);

        atual = proximo;
    }

    *resultado = atual;

    return 1;
}
