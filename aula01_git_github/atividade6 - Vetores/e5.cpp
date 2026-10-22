#include <stdio.h>

int main() {
    int A[10];
    int pares = 0;

    for (int i = 0; i < 10; i++) {
        printf("Digite um numero: ");
        scanf("%d", &A[i]);

        if (A[i] % 2 == 0) {
            pares++;
        }
    }

    printf("Quantidade de pares: %d\n", pares);

    return 0;
}
