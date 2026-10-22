#include <stdio.h>

int main() {
    int A[10];
    int encontrou = 0;

    for (int i = 0; i < 10; i++) {
        printf("Digite um numero: ");
        scanf("%d", &A[i]);
    }

    for (int i = 0; i < 10; i++) {
        for (int j = i + 1; j < 10; j++) {
            if (A[i] == A[j]) {
                printf("Valor repetido: %d\n", A[i]);
                encontrou = 1;
            }
        }
    }

    if (encontrou == 0) {
        printf("Nao existem valores iguais.\n");
    }

    return 0;
}
