#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF-8");
    setlocale(LC_NUMERIC,"C");

    int num;

    printf("Eu percebi que foi muito fácil antes.\nDessa vez, vou deixar você escolher o número para eu tentar fazer a tabuada.");

    printf("\n\n\nDe qual número devo fazer a tabuada???\n\n");

    do
    {
        printf("Ah, só consigo fazer a tabuada de números entre 1 e 10.\nPoderia escolher um número entre eles? ");
        scanf("%d", &num);
    } while (num <= 0 || num >= 10);
    

    printf("Vamos lá, a tabuada do %d é:", num);
    for(int i = 1; i < 10; i++)
    {
        printf("\n\t%d x %d   . . . . . . . . . .   %d", num, i, num*i);
    }
    printf("\n\t%d x 10  . . . . . . . . . .   %d", num, num*10);

    while(getchar() != '\n');
    printf("\n\nAcertei?\nAposto que sim. Afinal, eu nunca erro, hahaha.");
    printf("\nCansei, aperte enter para acabar o programa e eu poder relaxar.");
    getchar();
}