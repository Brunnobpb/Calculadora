#include <stdio.h>
#include <math.h>
#include <stdlib.h>

void menu() {
    printf("\n=== Calculadora Científica ===\n");
    printf("1. Soma\n");
    printf("2. Subtração\n");
    printf("3. Multiplicação\n");
    printf("4. Divisão\n");
    printf("5. Potência\n");
    printf("6. Raiz Quadrada\n");
    printf("7. Seno\n");
    printf("8. Cosseno\n");
    printf("9. Tangente\n");
    printf("10. Logaritmo Natural (ln)\n");
    printf("11. Logaritmo Base 10\n");
    printf("0. Sair\n");
    printf("Escolha uma opção: ");
}

int main() {
    int opcao;
    double num1, num2, resultado;

    do {
        menu();
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                printf("Digite dois números: ");
                scanf("%lf %lf", &num1, &num2);
                resultado = num1 + num2;
                printf("Resultado: %.2lf\n", resultado);
                break;
            case 2:
                printf("Digite dois números: ");
                scanf("%lf %lf", &num1, &num2);
                resultado = num1 - num2;
                printf("Resultado: %.2lf\n", resultado);
                break;
            case 3:
                printf("Digite dois números: ");
                scanf("%lf %lf", &num1, &num2);
                resultado = num1 * num2;
                printf("Resultado: %.2lf\n", resultado);
                break;
            case 4:
                printf("Digite dois números: ");
                scanf("%lf %lf", &num1, &num2);
                if (num2 != 0)
                    resultado = num1 / num2;
                else {
                    printf("Erro: divisão por zero!\n");
                    break;
                }
                printf("Resultado: %.2lf\n", resultado);
                break;
            case 5:
                printf("Digite a base e o expoente: ");
                scanf("%lf %lf", &num1, &num2);
                resultado = pow(num1, num2);
                printf("Resultado: %.2lf\n", resultado);
                break;
            case 6:
                printf("Digite um número: ");
                scanf("%lf", &num1);
                if (num1 >= 0)
                    resultado = sqrt(num1);
                else {
                    printf("Erro: número negativo!\n");
                    break;
                }
                printf("Resultado: %.2lf\n", resultado);
                break;
            case 7:
                printf("Digite o ângulo em graus: ");
                scanf("%lf", &num1);
                resultado = sin(num1 * M_PI / 180);
                printf("Resultado: %.4lf\n", resultado);
                break;
            case 8:
                printf("Digite o ângulo em graus: ");
                scanf("%lf", &num1);
                resultado = cos(num1 * M_PI / 180);
                printf("Resultado: %.4lf\n", resultado);
                break;
            case 9:
                printf("Digite o ângulo em graus: ");
                scanf("%lf", &num1);
                resultado = tan(num1 * M_PI / 180);
                printf("Resultado: %.4lf\n", resultado);
                break;
            case 10:
                printf("Digite um número: ");
                scanf("%lf", &num1);
                if (num1 > 0)
                    resultado = log(num1);
                else {
                    printf("Erro: número inválido!\n");
                    break;
                }
                printf("Resultado: %.4lf\n", resultado);
                break;
            case 11:
                printf("Digite um número: ");
                scanf("%lf", &num1);
                if (num1 > 0)
                    resultado = log10(num1);
                else {
                    printf("Erro: número inválido!\n");
                    break;
                }
                printf("Resultado: %.4lf\n", resultado);
                break;
            case 0:
                printf("Saindo...\n");
                break;
            default:
                printf("Opção inválida!\n");
        }
    } while (opcao != 0);

    return 0;
}

