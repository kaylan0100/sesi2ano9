#include <stdio.h>

int main() {
    int A[10];
    int maior, posicao;

    for (int i = 0; i < 10; i++) {
        printf("Digite um numero: ");
        scanf("%d", &A[i]);
    }

    maior = A[0];
    posicao = 0;

    for (int i = 1; i < 10; i++) {
        if (A[i] > maior) {
            maior = A[i];
            posicao = i;
        }
    }

    printf("Vetor:\n");

    for (int i = 0; i < 10; i++) {
        printf("%d ", A[i]);
    }

    printf("\nMaior elemento: %d\n", maior);
    printf("Posicao: %d\n", posicao);

    return 0;
}
