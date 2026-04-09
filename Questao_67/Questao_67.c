#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF-8");
    setlocale(LC_NUMERIC,"C");
    
    printf("Mudando de assunto (voltando ao que já fizemos)\nVamos calcular a média de todos os números indo de 15 a 100");

    printf("\n\nMais rápido que um raio, mais rápido que um avião, a resposta que temos é: %g", (100+15)/2.0);
    
    printf("\n\nConsegui!!!\nEntão, vou indo.\n(aperta enter para fechar o programa)");
    getchar();

}