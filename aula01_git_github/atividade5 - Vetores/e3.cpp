#include <stdio.h>

int main() {
    float A[10], B[10];

    for (int i = 0; i < 10; i++) {
        printf("Digite um numero: ");
        scanf("%f", &A[i]);

        B[i] = A[i] * A[i];
    }

    printf("\nValores originais:\n");

    for (int i = 0; i < 10; i++) {
        printf("%.2f\n", A[i]);
    }

    printf("\nValores ao quadrado:\n");

    for (int i = 0; i < 10; i++) {
        printf("%.2f\n", B[i]);
    }

    return 0;
}
