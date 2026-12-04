#include <stdio.h>

int main(void) {
    int n = 0, cd = 0, sd = 0, may = 0;
    int cp = 0, ci = 0, P = 1, dig = 0, rev = 0;

    printf("Ingresa los digitos empezando por las unidades (negativo para terminar):\n");

    while (1) {
        if (scanf("%i", &n) != 1)
            break;

        if (n < 0)
            break;

        if (n == 0 || n > 9) {
            printf("Digito invalido, debe ser del 1 al 9. Intenta de nuevo.\n");
            continue;
        }

        cd++;
        sd += n;

        if (n % 2 == 0)
            cp++;
        else
            ci++;

        dig = P * n + dig;
        P *= 10;
        rev = rev * 10 + n;

        if (may < n)
            may = n;
    }

    if (cd == 0) {
        printf("No se ingreso ningun digito.\n");
        return 0;
    }

    printf("Tiene %d cifras que suman %d, con %d %s y %d %s. ",
           cd, sd, cp, cp == 1 ? "par" : "pares", ci, ci == 1 ? "impar" : "impares");
    printf("La cifra mas grande es %d, al reves se lee %d y %s ganador.\n",
           may, rev, dig == rev ? "es" : "no es");

    return 0;
}