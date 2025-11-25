#include <stdio.h>

float somar(float x, float y){
    float resultado = x + y;
    return resultado;
}

int main ()
{
    float a, b, r;
    printf("Digite dois números:\n");
    scanf("%f%f", &a, &b);

    r = somar(a,b);//r recebe o resultado da função somar 

    printf("%.2f\n", r);
    return 0;
}