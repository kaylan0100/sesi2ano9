#include <stdio.h>

int main() {
    int A[8];
    int X, Y, soma;

    for (int i = 0; i < 8; i++) {
        printf("Digite um numero: ");
        scanf("%d", &A[i]);
    }

    printf("Digite a primeira posicao (0 a 7): ");
    scanf("%d", &X);

    printf("Digite a segunda posicao (0 a 7): ");
    scanf("%d", &Y);

    soma = A[X] + A[Y];

    printf("Soma = %d\n", soma);

    return 0;
}
