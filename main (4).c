#include <stdio.h>

int main() {
    float valor, taxa;
    int anos;

    printf("Digite o valor inicial: ");
    scanf("%f", &valor);

    printf("Digite a taxa de juros anual (%%): ");
    scanf("%f", &taxa);

    printf("Digite o número de anos: ");
    scanf("%d", &anos);

    taxa = taxa / 100; // converter para decimal

    for (int ano = 1; ano <= anos; ano++) {
        valor = valor * (1 + taxa);
        printf("Ano %d: %.2f\n", ano, valor);
    }

    return 0;
}