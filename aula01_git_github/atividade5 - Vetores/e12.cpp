#include <stdio.h>

int main() {
    float A[5];
    float maior, menor, soma = 0, media;

    for (int i = 0; i < 5; i++) {
        printf("Digite um valor: ");
        scanf("%f", &A[i]);

        soma = soma + A[i];
    }

    maior = A[0];
    menor = A[0];

    for (int i = 1; i < 5; i++) {
        if (A[i] > maior) {
            maior = A[i];
        }

        if (A[i] < menor) {
            menor = A[i];
        }
    }

    media = soma / 5;

    printf("Valores: ");

    for (int i = 0; i < 5; i++) {
        printf("%.2f ", A[i]);
    }

    printf("\nMaior: %.2f\n", maior);
    printf("Menor: %.2f\n", menor);
    printf("Media: %.2f\n", media);

    return 0;
}
