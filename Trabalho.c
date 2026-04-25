#include <stdio.h>
#include <math.h>

int main() {
    int opcao = 0;

    while (opcao != 4) {
        printf("\n=== MENU ===\n");
        printf("1 - Resolver equação do primeiro grau: ax + b = 0\n");
        printf("2 - Resolver equação do segundo grau: ax² + bx + c = 0\n");
        printf("3 - Sobre o programa\n");
        printf("4 - Encerrar programa\n");
        printf("Escolha uma opção: ");
        scanf("%d", &opcao);

        if (opcao == 1) {
            float a, b, x;

            printf("\nDigite o valor de A: ");
            scanf("%f", &a);
            printf("Digite o valor de B: ");
            scanf("%f", &b);

            if (a == 0) {
                printf("\nIsso não é uma equação de primeiro grau!\n");
            } else {
                x = -b / a;
                printf("O valor de X é igual a: %.2f\n", x);
            }

        } else if (opcao == 2) {
            float a, b, c, x1, x2, delta;

            printf("\nDigite o valor de A: ");
            scanf("%f", &a);
            printf("Digite o valor de B: ");
            scanf("%f", &b);
            printf("Digite o valor de C: ");
            scanf("%f", &c);

            if (a == 0) {
                printf("\nIsso não é uma equação do segundo grau!\n");
            }
            else {
                delta = b * b - 4 * a * c;

                if (delta < 0) {
                    printf("A equação não possui raízes reais.\n");
                } 
                else if (delta == 0) {
                    x1 = -b / (2 * a);
                    printf("A equação possui só uma raiz real: %.2f\n", x1);
                } 
                else {
                    x1 = (-b + sqrt(delta)) / (2 * a);
                    x2 = (-b - sqrt(delta)) / (2 * a);
                    printf("As raízes são: %.2f e %.2f\n", x1, x2);
                }
            }

        } else if (opcao == 3) {
            printf("\nPrograma desenvolvido por Guilherme Fragnani Moreira Pinto e João Gabriel Moreira\n");

        } else if (opcao == 4) {
            printf("Encerrando o programa...\n");

        } else {
            printf("Opção inválida! Digite 1, 2, 3 par contnuar ou 4 par encerrar essa merda !!\n");
        }
    }

    return 0;
}