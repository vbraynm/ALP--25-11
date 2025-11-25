#include <stdio.h>

void ler_somar_mostar (){
    float a, b, resultado;
    printf("Digite dois números:\n");
    scanf("%f%f", &a, &b);

    resultado = a + b;
    printf("%.2f\n", resultado);
}

int main ()
{
    ler_somar_mostar();
    return 0;
}