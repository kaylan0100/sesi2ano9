
#include <stdio.h>
#include <string.h>

struct Quarto {
    int numero;
    char categoria[30];
    float diaria;
    int ocupado;
};

struct Hospede {
    int codigo;
    char nome[50];
    char telefone[20];
};

int main() {

    struct Quarto quartos[50];
    struct Hospede hospedes[50];

    int opcao;
    int numero, codigo, noites;
    int posQuarto, posHospede;
    int i;

    int quantidadeQuartos = 0;
    int quantidadeHospedes = 0;
    int hospedagens = 0;
    int checkouts = 0;

    float total = 0;
    float faturamento = 0;

    int continuar = 1;

    while (continuar) {

        printf("\n===== HOTEL BLUE =====\n");

        printf("Cadastrar quarto - Digite 1\n");
        printf("Consultar quartos - Digite 2\n");
        printf("Cadastrar hospede - Digite 3\n");
        printf("Consultar hospedes - Digite 4\n");
        printf("Realizar hospedagem - Digite 5\n");
        printf("Realizar checkout - Digite 6\n");
        printf("Relatorio - Digite 7\n");
        printf("Encerrar sistema - Digite 0\n");

        printf("\nEscolha uma opcao: ");
        scanf("%i", &opcao);

        if (opcao == 1) {

            printf("\nNumero do quarto: ");
            scanf("%i", &quartos[quantidadeQuartos].numero);

            printf("Categoria do quarto: ");
            scanf("%s", quartos[quantidadeQuartos].categoria);

            printf("Valor da diaria: R$ ");
            scanf("%f", &quartos[quantidadeQuartos].diaria);

            quartos[quantidadeQuartos].ocupado = 0;

            quantidadeQuartos++;

            printf("\nQuarto cadastrado com sucesso!\n");

        }

        else if (opcao == 2) {

            printf("\n--- QUARTOS CADASTRADOS ---\n");

            for (i = 0; i < quantidadeQuartos; i++) {

                printf("\nNumero: %i\n",
                quartos[i].numero);

                printf("Categoria: %s\n",
                quartos[i].categoria);

                printf("Diaria: R$ %.2f\n",
                quartos[i].diaria);

                if (quartos[i].ocupado == 0) {
                    printf("Situacao: Disponivel\n");
                }
                else {
                    printf("Situacao: Ocupado\n");
                }

            }

            if (quantidadeQuartos == 0) {
                printf("Nenhum quarto cadastrado!\n");
            }

        }

        else if (opcao == 3) {

            printf("\nCodigo do hospede: ");
            scanf("%i", &hospedes[quantidadeHospedes].codigo);

            printf("Nome do hospede: ");
            scanf(" %[^\n]", hospedes[quantidadeHospedes].nome);

            printf("Telefone: ");
            scanf("%s", hospedes[quantidadeHospedes].telefone);

            quantidadeHospedes++;

            printf("\nHospede cadastrado com sucesso!\n");

        }

        else if (opcao == 4) {

            printf("\n--- HOSPEDES CADASTRADOS ---\n");

            for (i = 0; i < quantidadeHospedes; i++) {

                printf("\nCodigo: %i\n",
                hospedes[i].codigo);

                printf("Nome: %s\n",
                hospedes[i].nome);

                printf("Telefone: %s\n",
                hospedes[i].telefone);

            }

            if (quantidadeHospedes == 0) {
                printf("Nenhum hospede cadastrado!\n");
            }

        }

        else if (opcao == 5) {

            printf("\nNumero do quarto: ");
            scanf("%i", &numero);

            printf("Codigo do hospede: ");
            scanf("%i", &codigo);

            printf("Quantidade de noites: ");
            scanf("%i", &noites);

            posQuarto = -1;
            posHospede = -1;

            for (i = 0; i < quantidadeQuartos; i++) {
                if (quartos[i].numero == numero) {
                    posQuarto = i;
                }
            }

            for (i = 0; i < quantidadeHospedes; i++) {
                if (hospedes[i].codigo == codigo) {
                    posHospede = i;
                }
            }

            if (posQuarto == -1) {
                printf("Quarto nao encontrado!\n");
            }

            else if (posHospede == -1) {
                printf("Hospede nao encontrado!\n");
            }

            else if (quartos[posQuarto].ocupado == 1) {
                printf("Quarto ja esta ocupado!\n");
            }

            else if (noites <= 0) {
                printf("Quantidade de noites invalida!\n");
            }

            else {

                total = quartos[posQuarto].diaria * noites;

                printf("\nHospede: %s\n",
                hospedes[posHospede].nome);

                printf("Quarto: %i\n",
                quartos[posQuarto].numero);

                printf("Quantidade de noites: %i\n",
                noites);

                printf("Valor total: R$ %.2f\n", total);

                printf("Confirmar hospedagem? 1 - Sim / 2 - Nao: ");
                scanf("%i", &opcao);

                if (opcao == 1) {

                    quartos[posQuarto].ocupado = 1;

                    hospedagens++;
                    faturamento = faturamento + total;

                    printf("\nHospedagem realizada com sucesso!\n");

                }

                else {
                    printf("Hospedagem cancelada!\n");
                }

            }

        }

        else if (opcao == 6) {

            printf("\nNumero do quarto para checkout: ");
            scanf("%i", &numero);

            posQuarto = -1;

            for (i = 0; i < quantidadeQuartos; i++) {
                if (quartos[i].numero == numero) {
                    posQuarto = i;
                }
            }

            if (posQuarto == -1) {
                printf("Quarto nao encontrado!\n");
            }

            else if (quartos[posQuarto].ocupado == 0) {
                printf("Este quarto nao esta ocupado!\n");
            }

            else {

                quartos[posQuarto].ocupado = 0;

                checkouts++;

                printf("\nCheckout realizado com sucesso!\n");
                printf("Quarto liberado para novos hospedes.\n");

            }

        }

        else if (opcao == 7) {

            printf("\n===== RELATORIO HOTEL BLUE =====\n");

            printf("Total de quartos cadastrados: %i\n",
            quantidadeQuartos);

            printf("Total de hospedes cadastrados: %i\n",
            quantidadeHospedes);

            printf("Hospedagens realizadas: %i\n",
            hospedagens);

            printf("Checkouts realizados: %i\n",
            checkouts);

            printf("Faturamento total: R$ %.2f\n",
            faturamento);

            printf("\n--- SITUACAO DOS QUARTOS ---\n");

            for (i = 0; i < quantidadeQuartos; i++) {

                printf("Quarto %i - ",
                quartos[i].numero);

                if (quartos[i].ocupado == 1) {
                    printf("Ocupado\n");
                }
                else {
                    printf("Disponivel\n");
                }

            }

        }

        else if (opcao == 0) {

            printf("\nSistema HOTEL BLUE encerrado.\n");

            continuar = 0;

        }

        else {

            printf("\nOpcao inexistente!\n");

        }

    }

    return 0;

}
