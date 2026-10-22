#include <stdio.h>

int main() {
    int A[4][4];
    int quantidade = 0;

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            printf("Digite um numero: ");
            scanf("%d", &A[i][j]);

            if (A[i][j] > 10) {
                quantidade++;
            }
        }
    }

    printf("Quantidade de valores maiores que 10: %d\n",
           quantidade);

    return 0;
}
