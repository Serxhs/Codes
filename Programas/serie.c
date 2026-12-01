#include <stdio.h>
    int main(void){

        int a,b,j;
        
        printf("Ingrese el valor de a\n");
        scanf("%i", &a);

        printf("Ingrese el valor de b\n");
        scanf("%i", &b);

        for(int i = a; i <= b; i++ ){
            for(int n=1; n <= 10; n++){
                j = i * n;
                printf("%i x %i = %i (%s)\n", i,n,j,j %2 == 0 ? "par":"impar");
                                
            }            
            printf("\n");
        }

    return 0;
    }