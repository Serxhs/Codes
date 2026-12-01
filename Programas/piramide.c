#include <stdio.h>

int main(void) {
    int n;

    printf("Ingresa el número de filas/columnas: ");
    scanf("%d", &n);

    for (int j = 0; j < n; j++) {
        for (int i = 0; j > i - j; i++) {
            printf("*");
        }
        printf("\n");                           
    }

    return 0;
}