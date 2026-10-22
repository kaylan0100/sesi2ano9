#include <stdio.h>

int main() {
    int A[3][3];
    int somaColunas[3];

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("Digite um numero: ");
            scanf("%d", &A[i][j]);
        }
    }

    for (int j = 0; j < 3; j++) {
        somaColunas[j] = 0;

        for (int i = 0; i < 3; i++) {
            somaColunas[j] += A[i][j];
        }
    }

    printf("Somas das colunas:\n");

    for (int j = 0; j < 3; j++) {
        printf("%d ", somaColunas[j]);
    }

    printf("\n");

    return 0;
}
