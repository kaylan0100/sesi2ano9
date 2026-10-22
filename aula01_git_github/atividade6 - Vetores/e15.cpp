#include <stdio.h>

int main() {
    int A[20];
    int repetido;

    for (int i = 0; i < 20; i++) {
        printf("Digite um numero: ");
        scanf("%d", &A[i]);
    }

    printf("Valores sem repeticao:\n");

    for (int i = 0; i < 20; i++) {
        repetido = 0;

        for (int j = 0; j < i; j++) {
            if (A[i] == A[j]) {
                repetido = 1;
                break;
            }
        }

        if (repetido == 0) {
            printf("%d ", A[i]);
        }
    }

    printf("\n");

    return 0;
}
