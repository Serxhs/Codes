#include <stdio.h>

int main(void){

    int num;
    int pe;
    int mult;

    printf("\n------Bienvenidos a la Langosta Ahumada------\n");
    printf("\n---Nuestros precios son: ---\n");

    printf("[1] Plato por persona (Menos de 199 personas): $95\n");
    printf("[2] Plato para mas de 200 personas y menor o igual a 300: $85\n");
    printf("[3] Plato para mas de 300: $75\n");

    printf("Para cuantas personas desea su evento? (Escriba el numero relacionado a la cantidad de personas)");
    scanf("%d", &num);

    switch(num){
        case 1:
            printf("El costo es de $95 pesos por plato\n");
            
            printf("Cuantas personas son exactamente: \n");
            scanf("%d", &pe);

            mult = pe*95;

            printf("El precio final es de: %d\n", mult);
            break;
        
        case 2:
            printf("El costo es de $85 por plato\n");

            printf("Cuantas personas son exactamente: \n");
            scanf("%d", &pe);

            mult = pe*85;

            printf("El precio final es de: %d\n", mult);
            break;

        case 3:
            printf("El costo es de $75 pesos por plato\n");

            printf("Cuantas personas son exactamente: \n");
            scanf("%d", &pe);

            mult = pe*75;

            printf("EL precio final es de %d\n", mult);
            break;
        
        default:
            printf("---Opcion no reconocida---");

    }


return 0;    
}