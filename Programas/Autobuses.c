#include <stdio.h>

int main(void){
    char tip, A, B, C;
    int personas, km, percob;
    float precio, total, porper;

    printf("Seleccione el tipo de autobus que desea: A, B o C\n");
    scanf("%c", &tip);

    printf("Para cuantas personas va a ser el viaje? \n");
    scanf("%d", &personas);

    printf("Cuantos kilometros son? \n");
    scanf("%d", &km);

    //precio
    switch(tip){
        case 'A':
            precio = 2.0;
            break;
        
        case 'B':
            precio = 2.5;
            break;
            
        case 'C':
            precio = 3.0;
            break;
        
        default:
            printf("---Caracter no valido---");

    }

    if(personas < 20) percob = 20;
    else percob = personas;

    total = percob*precio*km;
    porper = total/personas;

    printf("Precio final: %.2f\n", total);
    printf("Precio por persona: %.2f\n", porper);
    

return 0;    
}