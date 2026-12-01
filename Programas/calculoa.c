#include <stdio.h>

int main(void){
    float n1, n2;
    float suma, resta, mult, div;

    printf("Ingrese el 1er numero: ");
    scanf("%f", &n1);

    printf("Ingrese el 2do numero: ");
    scanf("%f", &n2);


    suma = n1 + n2;
    resta = n1 - n2;
    mult = n1 * n2;
    div = n1 / n2;
    
    printf("Resultado de la suma:    %.2f\n", suma);
    printf("Resultado de la resta:   %.2f\n", resta);
    printf("Resultado de la multiplicacion: %.2f\n", mult);
    printf("Resultado de la division: %.2f\n", div);

 

     
 
return 0;
}