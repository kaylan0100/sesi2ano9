#include <stdio.h>

int main() {
    int A[10];

    for (int i = 0; i < 10; i++) {
        printf("Digite um numero: ");
        scanf("%d", &A[i]);
    }

    for (int i = 0; i < 10; i++) {
        if (A[i] < 0) {
            A[i] = 0;
        }
    }

    printf("Vetor modificado:\n");

    for (int i = 0; i < 10; i++) {
        printf("%d\n", A[i]);
    }

    return 0;
}
