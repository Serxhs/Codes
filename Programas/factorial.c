#include <stdio.h>
    
int main(void){

    int n;
    int factorial = 1;

    printf("Ingrese el numero n: \n");
    scanf("%i", &n);

    for(int i=1; i <= n; i++){
        factorial = factorial * i;
    }

    printf("%i\n", factorial);
    
    return 0;
    
    }