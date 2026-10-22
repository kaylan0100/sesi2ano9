#include <stdio.h>

int main() {
    int A[3][3];
    int soma = 0;

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("Digite um numero: ");
            scanf("%d", &A[i][j]);
        }
    }

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (i > j) {
                soma = soma + A[i][j];
            }
        }
    }

    printf("Soma abaixo da diagonal: %d\n", soma);

    return 0;
}
