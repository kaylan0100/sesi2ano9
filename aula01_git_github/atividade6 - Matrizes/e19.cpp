#include <stdio.h>

int main() {
    int matricula[5];
    float provas[5], trabalhos[5], final[5];
    float somaFinal = 0;
    int posMaior = 0;

    for (int i = 0; i < 5; i++) {
        printf("Matricula do aluno: ");
        scanf("%d", &matricula[i]);

        printf("Media das provas: ");
        scanf("%f", &provas[i]);

        printf("Media dos trabalhos: ");
        scanf("%f", &trabalhos[i]);

        final[i] = (provas[i] + trabalhos[i]) / 2;

        somaFinal += final[i];
    }

    for (int i = 1; i < 5; i++) {
        if (final[i] > final[posMaior]) {
            posMaior = i;
        }
    }

    printf("Matricula com maior nota final: %d\n",
           matricula[posMaior]);

    printf("Media das notas finais: %.2f\n",
           somaFinal / 5);

    return 0;
}
