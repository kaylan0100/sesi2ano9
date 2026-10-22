#include <stdio.h>

int main() {
    float notas[10][3];
    int maiorPrimeira = 0;
    int maiorSegunda = 0;
    int maiorTerceira = 0;

    for (int i = 0; i < 10; i++) {
        printf("Notas do aluno %d:\n", i + 1);

        for (int j = 0; j < 3; j++) {
            scanf("%f", &notas[i][j]);
        }
    }

    for (int i = 0; i < 10; i++) {
        if (notas[i][0] >= notas[i][1] &&
            notas[i][0] >= notas[i][2]) {
            maiorPrimeira++;
        } else if (notas[i][1] >= notas[i][0] &&
                   notas[i][1] >= notas[i][2]) {
            maiorSegunda++;
        } else {
            maiorTerceira++;
        }
    }

    printf("Maior nota na primeira prova: %d alunos\n",
           maiorPrimeira);
    printf("Maior nota na segunda prova: %d alunos\n",
           maiorSegunda);
    printf("Maior nota na terceira prova: %d alunos\n",
           maiorTerceira);

    return 0;
}
