#include <stdio.h> 
    int main(void){
        
        int a, b, men, r;

        do{

            printf("\n--Menu de opciones--\n");
            printf("[1]Sumar dos numeros\n");
            printf("[2]Restar dos numeros\n");
            printf("[3]Multiplicar dos numeros\n");
            printf("[4]Salir\n");

            printf("\nIntroduzca el digito relacionado a la accion que desee\n");
            scanf("%i", &men);

            switch (men){
                case 1:
                    printf("Introduzca el primer numero: \n");
                    scanf("%i", &a);
                    printf("Introduzca el segundo numero: \n");
                    scanf("%i", &b);

                    r = a + b;

                    printf("El Resultado es: %i", r);
                    break;
                case 2:
                    printf("Introduzca el primer numero: \n");
                    scanf("%i", &a);
                    printf("Introduzca el segundo numero: \n");
                    scanf("%i", &b);

                    r = a - b;

                    printf("El Resultado es: %i", r);
                    break;
                case 3:
                    printf("Introduzca el primer numero: \n");
                    scanf("%i", &a);
                    printf("Introduzca el segundo numero: \n");
                    scanf("%i", &b);

                    r = a * b;

                    printf("El Resultado es: %i", r);
                    break;
                case 4:
                    printf("\nSaliendo del programa...\n");
                    break;
                    
                default:
                    printf("\nDigito no valido\n");
                    break;
            }

        
        } while (men != 4);

        return 0;
    }