#include <stdio.h>

int main(void){
    char a[50];
    int i;
    printf("\nIngrese la cadena: \n");
    fgets(a, 50, stdin);

    for(i = 0; a[i] != '\0'; i++){
        if(a[i] >= 'a' && a[i] <= 'z'){
            a[i] = a[i] - 32;
        }
    }
    printf("Cadena Nueva:  %s", a);

    return 0;
}