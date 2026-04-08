#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF-8");
    setlocale(LC_NUMERIC,"C");

    float num, sum = 0;
    printf("Eu sei que já fiz isso, mas vamos tentar de novo\n(só que um pouco mais legal.)");
    printf("\n\nPor favor, me dê 10 números. Um de cada vez.");
    
    for(int i = 1; i < 11; i++)
    {
        printf("Digite %dº número: ", i);
        scanf("%f", &num);

        sum += num;
    }
    printf("\n\nFazendo alguma matemática temos que a média de todos aqueles valores é: %.2f", sum/10);

    while(getchar() != '\n');
    printf("\n\nVamos, para fechar digite enter.");
    getchar();
}