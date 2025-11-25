#include <stdio.h>

void somar_mostar (float x, float y){
    float resultado = x + y;
    printf("%.2f\n", resultado);
}

int main ()
{
    int a, b;
    printf("Digite dois números:\n");
    scanf("%f%f", &a, &b);

    somar_mostar(a,b);
    somar_mostar(12,5);
    somar_mostar(7,b);
    somar_mostar(-2,1);
    
    return 0;
}