#include <stdio.h>

void mostrar_mensagem (char mensagem [20]){
    printf("%S\n", mensagem);
}

int main ()
{
    char mensagem [20];
    printf("Digite uma mensagem para exibir:\n");
    scanf("%S", mensagem);
    mostrar_mensagem(mensagem);
   
    return 0;
}