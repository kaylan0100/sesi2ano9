#include <stdio.h>

int main() {
    float notas[15];
    float soma = 0, media;

    for (int i = 0; i < 15; i++) {
        printf("Digite a nota do aluno: ");
        scanf("%f", &notas[i]);

        soma = soma + notas[i];
    }

    media = soma / 15;

    printf("Media geral: %.2f\n", media);

    return 0;
}
