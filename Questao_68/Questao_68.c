#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF-8");
    setlocale(LC_NUMERIC,"C");

    int quant;
    float total = 0, valor;

    printf("E aí, com está sua loja?\nVamos saber quanto vale o que temos em estoque.");

    printf("Quantos produtos temos no estoque? ");
    scanf("%d", &quant);

    for(int i =1; i <= quant; i++)
    {
        printf("Qual o valor do %dº produto em reais? ", i);
        scanf("%f", &valor);

        total += valor;
    }

    printf("\nBoas notícias! (eu espero)\n Os produtos em seu estoque valem: %.2f", total);

    while(getchar() != '\n');
    printf("\n\nPronto, calculamos tudo.\nAperte enter para encerrar o programa.");
    getchar();
}