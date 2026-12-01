#include <stdio.h>

int main(void){
    int pa;                 
    printf("\n----------------Menu del dia-------------\n");

    printf("[1] Pizza sencilla\n");
    printf("[2] Pizza Mediana\n");
    printf("[3] Pizza familiar\n");
    printf("[4] Pizza jumbo\n");

    printf("Que pizza desea? Ingrese el numero relacionado: \n");
    scanf("%d", &pa);

    switch(pa){
        case 1:-
            printf("La pizza sencilla lleva 3 ingredientes y 8 rebanadas\n");
            printf("Se le cobran 100 pesos");
            break;

        case 2:
            printf("La pizza mediana lleva 4 ingredientes y 10 rebanadas\n");
            printf("Se le cobran 150 pesos");
            break;

        case 3:
            printf("La pizza grande lleva 5 ingredientes y 12 rebanadas\n");
            printf("Se le cobran 180 pesos");
            break;

        case 4:
            printf("La pizza jumbo lleva 8 ingredientes y 18 rebanadas\n");
            printf("Se le cobran 250 pesos");
            break;

        default:
            prinf("\nNumero no reconocido\n");
        
    }
printf("\n----------Gracias por su compra-------\n");

return 0;
}