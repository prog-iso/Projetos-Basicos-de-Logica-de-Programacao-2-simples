#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF-8");
    setlocale(LC_NUMERIC,"C");

    float total = 0;

    printf("E aí, com está sua loja?\nVamos saber quanto vale o que temos em estoque.\n\n");

    {
        char cont;
        int i = 1;
        float valor;
        do
        {
            printf("Qual o valor %dº produto? ", i);
            scanf("%f", &valor);
            total += valor;
            i++;

            printf("\n");
            do
            {
                printf("Tem mais produtos a serem contabilizados (S)\nou podemos já terminar (N)\nde calcular o valor dos produtos no seu estoque? ");
                scanf(" %c", &cont);
            } while (cont != 'S' && cont != 'N');
            printf("\n");
        } while (cont == 'S');
    }

    printf("\nBoas notícias! (eu espero)\n Os produtos em seu estoque valem: %.2f", total);

    while(getchar() != '\n');
    printf("\n\nPronto, calculamos tudo.\nAperte enter para encerrar o programa.");
    getchar();
}