#include <stdio.h>
#include <stdlib.h>

#include "utils.h"

int main() {

    int quantidade;
    int opcao;
    int continuar = 1;

    printf("====================================\n");
    printf("   SISTEMA DE OPERACOES COM MATRIZES\n");
    printf("====================================\n");

    // Solicita a quantidade de matrizes
    do {
        printf("\nQuantas matrizes deseja cadastrar? ");
        scanf("%d", &quantidade);

        if (quantidade < 2) {
            printf("Informe pelo menos duas matrizes!\n");
        }

    } while (quantidade < 2);

    // Alocacao dinamica do vetor de matrizes
    Matriz *matrizes = malloc(
        quantidade * sizeof(Matriz)
    );

    if (matrizes == NULL) {
        printf("Erro ao alocar memoria.\n");
        return 1;
    }

    // Cadastro das matrizes
    for (int i = 0; i < quantidade; i++) {
        matrizes[i] = lerMatriz(i + 1);
    }

    // Menu principal
    while (continuar) {

        printf("\n========== MENU ==========\n");
        printf("1 - Adicao\n");
        printf("2 - Subtracao\n");
        printf("3 - Multiplicacao\n");
        printf("4 - Divisao matricial\n");
        printf("0 - Encerrar programa\n");
        printf("==========================\n");

        printf("Escolha uma operacao: ");
        scanf("%d", &opcao);

        if (opcao == 0) {
            break;
        }

        if (opcao < 1 || opcao > 4) {
            printf("\nOpcao invalida!\n");
            continue;
        }

        Matriz resultado;

        printf("\nExecutando operacao...\n");

        // Executa a operacao selecionada
        if (executarOperacao(
                matrizes,
                quantidade,
                opcao,
                &resultado
            )) {

            printf("\nResultado da operacao:\n");

            exibirMatriz(resultado);

            liberarMatriz(resultado);
        }

        // Pergunta se deseja continuar
        printf("\nDeseja realizar outra operacao?\n");
        printf("1 - Sim\n");
        printf("0 - Nao\n");
        printf("Opcao: ");

        scanf("%d", &continuar);
    }

    // Libera todas as matrizes cadastradas
    for (int i = 0; i < quantidade; i++) {
        liberarMatriz(matrizes[i]);
    }

    free(matrizes);

    printf("\nPrograma encerrado com sucesso!\n");

    return 0;
}
