#include <stdio.h>

int main() {
    int A[10];
    int x, quantidade = 0;

    for (int i = 0; i < 10; i++) {
        printf("Digite um numero: ");
        scanf("%d", &A[i]);
    }

    printf("Digite o valor de x: ");
    scanf("%d", &x);

    if (x == 0) {
        printf("x nao pode ser zero.\n");
    } else {
        printf("Multiplos encontrados:\n");

        for (int i = 0; i < 10; i++) {
            if (A[i] % x == 0) {
                printf("%d\n", A[i]);
                quantidade++;
            }
        }

        printf("Quantidade de multiplos: %d\n", quantidade);
    }

    return 0;
}
