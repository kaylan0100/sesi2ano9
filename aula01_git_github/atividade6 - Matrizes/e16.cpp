#include <stdio.h>

int main() {
    char gabarito[10];
    char respostas[3][10];
    int matricula[3];
    int nota[3];

    printf("Digite o gabarito:\n");

    for (int j = 0; j < 10; j++) {
        scanf(" %c", &gabarito[j]);
    }

    for (int i = 0; i < 3; i++) {
        nota[i] = 0;

        printf("Digite a matricula do aluno: ");
        scanf("%d", &matricula[i]);

        printf("Digite as 10 respostas:\n");

        for (int j = 0; j < 10; j++) {
            scanf(" %c", &respostas[i][j]);

            if (respostas[i][j] == gabarito[j]) {
                nota[i]++;
            }
        }
    }

    int aprovados = 0;

    for (int i = 0; i < 3; i++) {
        printf("\nMatricula: %d\n", matricula[i]);
        printf("Respostas: ");

        for (int j = 0; j < 10; j++) {
            printf("%c ", respostas[i][j]);
        }

        printf("\nNota: %d\n", nota[i]);

        if (nota[i] >= 7) {
            aprovados++;
        }
    }

    printf("\nPercentual de aprovacao: %.2f%%\n",
           aprovados * 100.0 / 3);

    return 0;
}
