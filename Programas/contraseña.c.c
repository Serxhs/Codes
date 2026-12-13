#include <stdio.h>
int main(void){
    int is = 0, acc = 0, c;

    do{
        printf("\n--Introduzca la contrasenia: \n");
        scanf("%i", &c);

        if (c == 1234){
            printf("--Contrasenia correcta--\n");
            printf("--Acceso concedido--");
            acc = 1;
        }else{ 
            printf("--Contrasenia incorrecta--");
            is += 1;
            }
        
        if(is == 3){
            printf("\n--Limite de intentos alcanzado--\n");
            printf("--Acceso denegado--\n");
        }
        
    } while (acc == 0 && is < 3 );
    
    return 0;
}