//escribe un programa en c que lea un numero cualquiera e imprima el mismo numero como salida cuando tome valores mayores a 10 
#include <stdio.h>

int main(void){
    int a;

    printf("Introduzca un numero: ");
    scanf("%d", &a);

    if(a <= 10){
        printf("El numero es %d", a);
    }else
    printf("Numero no valido");


return 0;
}

