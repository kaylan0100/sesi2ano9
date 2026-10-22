#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int A[4][4];
    int B[4][4];

    srand(time(NULL));

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            A[i][j] = rand() % 20 + 1;
            B[i][j] = A[i][j];

            if (i < j) {
                B[i][j] = 0;
            }
        }
    }

    printf("Matriz original:\n");

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            printf("%2d ", A[i][j]);
        }
        printf("\n");
    }

    printf("\nMatriz triangular inferior:\n");

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            printf("%2d ", B[i][j]);
        }
        printf("\n");
    }

    return 0;
}
