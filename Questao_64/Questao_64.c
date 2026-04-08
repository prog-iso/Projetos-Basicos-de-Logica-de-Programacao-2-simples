#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF-8");
    setlocale(LC_NUMERIC,"C");

    float num, sum = 0;
    printf("Vamos continuar somando?\nMas temos um algo a mais.");
    printf("\n\nPor favor, me dê 10 números. Um de cada vez.\n");
    
    for(int i = 1; i < 11; i++)
    {
        printf("Digite %dº número: ", i);
        scanf("%f", &num);

        if(num < 40 )sum += num;
    }
    printf("\n\nJuntando e somando,\nSÓ os menores que 40: %.2f", sum);

    while(getchar() != '\n');
    printf("\n\nVamos, para fechar digite enter.");
    getchar();
}