
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int *pole = malloc(sizeof(int));
    int pocet = 0;
    char vstup[50];

    if (pole == NULL) {
        return 1;
    }

    // Nacitavanie cisel
    while (1) {
        printf("Zadaj cislo (stop = koniec): ");
        scanf("%49s", vstup);

        if (strcmp(vstup, "stop") == 0) {
            break;
        }

        int cislo = atoi(vstup);

        int *temp = realloc(pole, (pocet + 1) * sizeof(int));

        if (temp == NULL) {
            free(pole);
            return 1;
        }

        pole = temp;
        pole[pocet] = cislo;
        pocet++;
    }

    // Vypis povodneho pola
    printf("\nPovodne pole: ");
    for (int i = 0; i < pocet; i++) {
        printf("%d ", pole[i]);
    }

    // Triedenie (Bubble sort)
    for (int i = 0; i < pocet - 1; i++) {
        for (int j = 0; j < pocet - i - 1; j++) {
            if (pole[j] > pole[j + 1]) {
                int temp = pole[j];
                pole[j] = pole[j + 1];
                pole[j + 1] = temp;
            }
        }
    }

    // Vypis zoradeneho pola
    printf("\nZoradene pole: ");
    for (int i = 0; i < pocet; i++) {
        printf("%d ", pole[i]);
    }

    // Odstranenie duplicit
    int *unikatne = malloc(pocet * sizeof(int));
    int pocetUnikatnych = 0;

    for (int i = 0; i < pocet; i++) {
        if (i == 0 || pole[i] != pole[i - 1]) {
            unikatne[pocetUnikatnych] = pole[i];
            pocetUnikatnych++;
        }
    }

    printf("\nBez duplicit: ");
    for (int i = 0; i < pocetUnikatnych; i++) {
        printf("%d ", unikatne[i]);
    }

    // Bonus: zmensime povodne pole
    int *temp = realloc(pole, pocet * sizeof(int));
    if (temp != NULL) {
        pole = temp;
    }

    // Uvolnenie pamate
    free(pole);
    free(unikatne);

    return 0;
}
