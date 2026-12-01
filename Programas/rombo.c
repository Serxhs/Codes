int main() {
    int n, i, j;

    printf("Altura de la mitad superior del rombo: ");
    scanf("%d", &n);

    // Mitad superior (incluye la fila central)
    for (i = 1; i <= n; i++) {
        for (j = 0; j < n - i; j++)
            printf(" ");
        for (j = 0; j < 2 * i - 1; j++)
            printf("*");
        printf("\n");
    }

    // Mitad inferior
    for (i = n - 1; i >= 1; i--) {
        for (j = 0; j < n - i; j++)
            printf(" ");
        for (j = 0; j < 2 * i - 1; j++)
            printf("*");
        printf("\n");
    }

    return 0;
}