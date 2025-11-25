#include <stdio.h>

void mostrar_mensagem (){
    printf("Boa noite!\n");
}

int main ()
{
    printf("Antes da função!\n");
    mostrar_mensagem();
    printf("Depois da função!\n");
    return 0;
}