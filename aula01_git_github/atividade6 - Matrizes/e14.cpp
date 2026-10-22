#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int A[5][5];
    int repetido;

    srand(time(NULL));

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            do {
                repetido = 0;
                A[i][j] = rand() % 100;

                for (int x = 0; x < 5; x++) {
                    for (int y = 0; y < 5; y++) {
                        if ((x < i || (x == i && y < j)) &&
                            A[x][y] == A[i][j]) {
                            repetido = 1;
                        }
                    }
                }
            } while (repetido == 1);
        }
    }

    printf("Cartela de bingo:\n");

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            printf("%2d ", A[i][j]);
        }
        printf("\n");
    }

    return 0;
}
