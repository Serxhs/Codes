#include <stdio.h>

int main(void){

    int tip_uva, tam_uva;
    int cant_uva;
    float total, ta, tb;

    printf("\n----Menú de uvas----\n");

    printf("[1]- Tipo A de uva $45.00\n");
    printf("[2]- Tipo B de uva $40.00\n");

    printf("\nEscriba el tipo de uva que desea, relacionado al numero\n");
    scanf("%d", &tip_uva);

    printf("\nEscriba la cantidad de uva en kilos que desea:\n");
    scanf("%d", &cant_uva);

    ta = 45.0;
    tb = 40.0;

    switch(tip_uva){
        case 1:
            printf("Tenemos 2 tamaños de uva\n");
                
            printf("[1]- Tamaño 1, con un cargo de 2 centavos\n");
            printf("[2]- Tamaño 2, con un cargo de 30 centavos\n");

            printf("\nEscriba el tamaño de uva que desea relacionado al numero: \n");   
            scanf("%d", &tam_uva);

            switch(tam_uva){
                case 1:
                    total = cant_uva * (ta + 0.2);
                    printf("\nUsted elijio el tipo A de uva y el tamaño 1 de uva\n");
                    printf("\nEl costo total de su compra es de: %.2f\n", total);
                    break;
            
                case 2:
                    total = cant_uva * (ta + 0.30);
                    printf("\nUsted elijio el tipo A de uva y el tamaño 2 de uva\n");
                    printf("\nEl costo total de su compra es de: %.2f\n", total);
                    break;
                    
                default:
                    printf("\nCaracter no valido\n");
                     
                }  
            break;

        case 2:
            printf("Tenemos 2 tamaños de uva\n");

            printf("[1]- Tamaño 1, con un cargo de -30 centavos\n");
            printf("[2]- Tamaño 2, con un cargo de -50 centavos\n");

            printf("\nEscriba el tamaño de uva que desea relacionado al numero: \n");   
            scanf("%d", &tam_uva);

            switch(tam_uva){
                case 1:
                    total = cant_uva * (tb - 0.30);
                    printf("\nUsted elijio el tipo B de uva y el tamaño 1 de uva\n");
                    printf("El costo toal de su compra es de: %.2f\n", total);
                    break;
                    
                case 2:
                    total = cant_uva * (tb - 0.50);
                    printf("\nUsted elijio el tipo B de uva y el tamaño 2 de uva\n");
                    printf("El costo total de su compra es de: %.2f\n", total);
                    break;

                default:
                    printf("\n---Caracter no reconocido---\n");

                }
        
        default:
            printf("Caracter no valido");
            break;
            
    
        }


return 0;    
}