#include <stdio.h>

int main() {
    int A[10];
    int B[10];
    int quantidade = 0;

    for (int i = 0; i < 10; i++) {
        do {
            printf("Digite um numero entre 0 e 50: ");
            scanf("%d", &A[i]);
        } while (A[i] < 0 || A[i] > 50);
    }

    for (int i = 0; i < 10; i++) {
        if (A[i] % 2 != 0) {
            B[quantidade] = A[i];
            quantidade++;
        }
    }

    printf("Vetor original:\n");

    for (int i = 0; i < 10; i++) {
        printf("%d ", A[i]);

        if (i % 2 == 1) {
            printf("\n");
        }
    }

    printf("Vetor dos impares:\n");

    for (int i = 0; i < quantidade; i++) {
        printf("%d ", B[i]);

        if (i % 2 == 1) {
            printf("\n");
        }
    }

    printf("\n");

    return 0;
}
