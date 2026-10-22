#include <stdio.h>

int main() {
    int A[5][5];
    int X, encontrou = 0;

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            printf("Digite um numero: ");
            scanf("%d", &A[i][j]);
        }
    }

    printf("Digite o valor que deseja procurar: ");
    scanf("%d", &X);

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            if (A[i][j] == X) {
                printf("Encontrado na linha %d, coluna %d\n",
                       i, j);
                encontrou = 1;
            }
        }
    }

    if (encontrou == 0) {
        printf("Valor nao encontrado.\n");
    }

    return 0;
}
