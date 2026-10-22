#include <stdio.h>

int main() {
    char respostas[5][10];
    char gabarito[10];
    int pontos[5];

    printf("Digite o gabarito das 10 questoes:\n");

    for (int j = 0; j < 10; j++) {
        scanf(" %c", &gabarito[j]);
    }

    for (int i = 0; i < 5; i++) {
        pontos[i] = 0;

        printf("Respostas do aluno %d:\n", i + 1);

        for (int j = 0; j < 10; j++) {
            scanf(" %c", &respostas[i][j]);

            if (respostas[i][j] == gabarito[j]) {
                pontos[i]++;
            }
        }
    }

    printf("\nPontuacao dos alunos:\n");

    for (int i = 0; i < 5; i++) {
        printf("Aluno %d: %d pontos\n", i + 1, pontos[i]);
    }

    return 0;
}
