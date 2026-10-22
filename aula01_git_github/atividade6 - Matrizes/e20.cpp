#include <stdio.h>

int main() {
    float A[3][6];
    float somaImpares = 0;
    float somaColunas = 0;

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 6; j++) {
            printf("Digite um numero: ");
            scanf("%f", &A[i][j]);
        }
    }

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 6; j++) {
            if (j % 2 == 0) {
                somaImpares += A[i][j];
            }
        }
    }

    for (int i = 0; i < 3; i++) {
        somaColunas += A[i][1] + A[i][3];
    }

    printf("Soma das colunas impares: %.2f\n",
           somaImpares);
    printf("Media da segunda e quarta colunas: %.2f\n",
           somaColunas / 6);

    for (int i = 0; i < 3; i++) {
        A[i][5] = A[i][0] + A[i][1];
    }

    printf("Matriz modificada:\n");

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 6; j++) {
            printf("%.2f ", A[i][j]);
        }
        printf("\n");
    }

    return 0;
}
