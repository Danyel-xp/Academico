#ifndef UTILS_H
#define UTILS_H

typedef struct {
    int linhas;
    int colunas;
    double **dados;
} Matriz;

// Criacao e liberacao
Matriz criarMatriz(int linhas, int colunas);
void liberarMatriz(Matriz m);

// Leitura e exibicao
Matriz lerMatriz(int numero);
void exibirMatriz(Matriz m);

// Validacao
int mesmasDimensoes(Matriz a, Matriz b);
int dimensoesMultiplicaveis(Matriz a, Matriz b);

// Operacoes matematicas
Matriz somarSubtrair(Matriz a, Matriz b, int operacao);
Matriz multiplicarMatrizes(Matriz a, Matriz b);

int calcularInversa(Matriz original, Matriz *inversa);

int dividirMatrizes(
    Matriz a,
    Matriz b,
    Matriz *resultado
);

// Execucao sequencial
int executarOperacao(
    Matriz matrizes[],
    int quantidade,
    int opcao,
    Matriz *resultado
);

#endif
