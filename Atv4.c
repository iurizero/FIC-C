#include <stdio.h>
#include <stdlib.h>

#define NUM_NOTAS 3

int main()
{
    float **notas = NULL;
    int entrada;
    int totalAlunos = 0;

    do {
        printf("\nEscolha uma opção para continuar:\n");
        printf(" 1 - Adicionar notas de um aluno novo\n");
        printf(" 2 - Verificar todas as notas\n");
        printf(" 0 - Sair do programa\n");
        scanf("%d", &entrada);

        switch (entrada)
        {
        case 1:
            notas = realloc(notas, (totalAlunos + 1) * sizeof(float *));
            notas[totalAlunos] = malloc(NUM_NOTAS * sizeof(float));

            printf("=== Aluno %d ===\n", totalAlunos + 1);
            for (int j = 0; j < NUM_NOTAS; j++) {
                printf("Nota %d: ", j + 1);
                scanf("%f", &notas[totalAlunos][j]);
            }
            totalAlunos++;
            break;

        case 2:
            if (totalAlunos == 0) {
                printf("Nenhum aluno cadastrado ainda.\n");
                break;
            }
            for (int i = 0; i < totalAlunos; i++) {
                float soma = 0;
                for (int j = 0; j < NUM_NOTAS; j++) {
                    soma += notas[i][j];
                }
                printf("Aluno %d | Média: %.2f\n", i + 1, soma / NUM_NOTAS);
            }
            break;

        case 0:
            printf("Saindo...\n");
            break;

        default:
            printf("Opção inválida!\n");
        }

    } while (entrada != 0);
    return 0;
}