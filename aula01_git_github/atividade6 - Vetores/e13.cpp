#include <stdio.h>

int main() {
    int A[5];
    int maior, menor;
    int posMaior = 0, posMenor = 0;

    for (int i = 0; i < 5; i++) {
        printf("Digite um numero: ");
        scanf("%d", &A[i]);
    }

    maior = A[0];
    menor = A[0];

    for (int i = 1; i < 5; i++) {
        if (A[i] > maior) {
            maior = A[i];
            posMaior = i;
        }

        if (A[i] < menor) {
            menor = A[i];
            posMenor = i;
        }
    }

    printf("Posicao do maior: %d\n", posMaior);
    printf("Posicao do menor: %d\n", posMenor);

    return 0;
}
