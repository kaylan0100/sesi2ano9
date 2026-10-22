#include <stdio.h>

int main() {
    int A[4][4];
    int maior, linhaMaior = 0, colunaMaior = 0;

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            printf("Digite um numero: ");
            scanf("%d", &A[i][j]);
        }
    }

    maior = A[0][0];

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            if (A[i][j] > maior) {
                maior = A[i][j];
                linhaMaior = i;
                colunaMaior = j;
            }
        }
    }

    printf("Matriz:\n");

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            printf("%d ", A[i][j]);
        }
        printf("\n");
    }

    printf("Maior valor: %d\n", maior);
    printf("Linha: %d\n", linhaMaior);
    printf("Coluna: %d\n", colunaMaior);

    return 0;
}
