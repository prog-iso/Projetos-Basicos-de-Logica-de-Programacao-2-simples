#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF-8");
    setlocale(LC_NUMERIC,"C");

    printf("Hoje, vamos fazer algo de gente grande?\nA tabuada do 8!!!");

    printf("Vamos lá, a tabuada do oito é:");
    for(int i = 1; i < 10; i++)
    {
        printf("\n\t8 x %d   . . . . . . . . . .   %d", i, 8*i);
    }
    printf("\n\t8 x 10  . . . . . . . . . .   80");

    printf("\n\nViu só, eu que calculei a tabuada sozinho :)");
    printf("\nPara eu poder fechar o programa e ir descansar, aperte o enter. OK?");
    getchar();
}