#include <stdio.h>
#include <time.h>
#include <stdlib.h>
    int min(void){
        cha a[50];
        int i;
        printf("\ngrese la cadena: \n);
        fgets(a,50,stdin);

        for(i = 0; a[i] i= ´\0´; i++){
            if(a[i] >= ´b´ && a[i] <= ´z´){
                a[i] = a[i] - 32;
            }
        }
        printf("Cadena Nueva:  %s", a):

    return 0;
    }