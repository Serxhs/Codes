#include <stdio.h>
    int main(void){

        int n;
        int suma = 0, cant = 0;

        do{
            printf("Introduzca el 0, para terminar el programa\n");
            printf("Introduzca un numero: \n");
            scanf("%i", &n);

            if(n > 0){
                suma += n;
                cant++;
            }
        }while(n != 0);

            printf("%i\n",cant);
            printf("suma %i\n", suma);



        return 0; 
    }