#include <stdio.h>

int main() {
    int A[6];

    for (int i = 0; i < 6; i++) {
        do {
            printf("Digite um numero par: ");
            scanf("%d", &A[i]);

            if (A[i] % 2 != 0) {
                printf("O numero precisa ser par!\n");
            }
        } while (A[i] % 2 != 0);
    }

    printf("Ordem inversa:\n");

    for (int i = 5; i >= 0; i--) {
        printf("%d\n", A[i]);
    }

    return 0;
}
