#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF-8");
    setlocale(LC_NUMERIC,"C");

    float num, sum = 0;
    printf("Oi, ainda estou aqui\nQue tal calcularmos uma soma?");
    printf("\n\nPor favor, me dê 10 números. Um de cada vez.\n");
    
    for(int i = 1; i < 11; i++)
    {
        printf("Digite %dº número: ", i);
        scanf("%f", &num);

        sum += num;
    }
    printf("\n\nJuntando e somando (afinal, a ordem dos cofatores não altera o produto)\n(pareci mais inteligente? hein, hein?)\nO resultado é: %.2f", sum);

    while(getchar() != '\n');
    printf("\n\nVamos, para fechar digite enter.");
    getchar();
}