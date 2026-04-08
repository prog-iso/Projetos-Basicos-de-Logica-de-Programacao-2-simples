#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF-8");
    setlocale(LC_NUMERIC,"C");

    float num1, num2;

    printf("Vamos calcular a razão entre 2 números!!!\n\n");

    printf("Escreva o primeiro número: ");
    scanf("%f",&num1);

    printf("Escreva outro número, diferente de zero: ");
    scanf("%f", &num2);
    while (num2 == 0)
    {
        printf("Valor inválido!\n\n");
        printf("Escreva outro número, diferente de zero: ");
        scanf("%f", &num2);
    }
    
    printf("\n\nA razão entre o primeiro (%g) e o segundo (%g) é: %.2f", num1, num2, num1/num2);

    while(getchar() != '\n');
    printf("\n\n\nDigite enter para fechar o código");
    getchar();
}