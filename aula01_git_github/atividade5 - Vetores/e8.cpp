#include <stdio.h>

int main() {
    int A[6];

    for (int i = 0; i < 6; i++) {
        printf("Digite um numero: ");
        scanf("%d", &A[i]);
    }

    printf("Ordem inversa:\n");

    for (int i = 5; i >= 0; i--) {
        printf("%d\n", A[i]);
    }

    return 0;
}
