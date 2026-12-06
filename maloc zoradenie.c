#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    int kapacita = 4;
    int pocet = 0;
    int *pole = malloc(kapacita * sizeof(int));
    if (pole == NULL) {
        printf("Chyba pri alokacii pamate.\n");
        return 1;
    }

    char vstup[64];
    printf("Zadaj lubovolny pocet cisel (ukoncis zadanim \"stop\"):\n");

    while (1) {
        if (scanf("%63s", vstup) != 1) {
            break;
        }

        if (strcmp(vstup, "stop") == 0) {
            break;
        }

        if (pocet == kapacita) {
            kapacita *= 2;
            int *temp = realloc(pole, kapacita * sizeof(int));
            if (temp == NULL) {
                printf("Chyba pri rozsirovani pamate.\n");
                free(pole);
                return 1;
            }
            pole = temp;
        }

        pole[pocet] = atoi(vstup);
        pocet++;
    }

    if (pocet > 0) {
        int *mensie_pole = realloc(pole, pocet * sizeof(int));
        if (mensie_pole != NULL) {
            pole = mensie_pole;
        }
    } else {
        free(pole);
        pole = NULL;
    }

    printf("\nPovodne cisla:\n");
    for (int i = 0; i < pocet; i++) {
        printf("%d ", pole[i]);
    }
    printf("\n");

    if (pocet == 0) {
        printf("Neboli zadane ziadne cisla.\n");
        return 0;
    }

    int *zoradene = malloc(pocet * sizeof(int));
    if (zoradene == NULL) {
        printf("Chyba pri alokacii pamate.\n");
        free(pole);
        return 1;
    }

    for (int i = 0; i < pocet; i++) {
        zoradene[i] = pole[i];
    }

    for (int i = 0; i < pocet - 1; i++) {
        for (int j = 0; j < pocet - i - 1; j++) {
            if (zoradene[j] > zoradene[j + 1]) {
                int temp = zoradene[j];
                zoradene[j] = zoradene[j + 1];
                zoradene[j + 1] = temp;
            }
        }
    }

    printf("\nZoradene cisla:\n");
    for (int i = 0; i < pocet; i++) {
        printf("%d ", zoradene[i]);
    }
    printf("\n");
    int *bez_duplikatov = malloc(pocet * sizeof(int));
    if (bez_duplikatov == NULL) {
        printf("Chyba pri alokacii pamate.\n");
        free(zoradene);
        free(pole);
        return 1;
    }

    int pocet_unik = 0;
    for (int i = 0; i < pocet; i++) {
        if (pocet_unik == 0 || zoradene[i] != bez_duplikatov[pocet_unik - 1]) {
            bez_duplikatov[pocet_unik] = zoradene[i];
            pocet_unik++;
        }
    }

    printf("\nZoradene cisla bez duplikatov:\n");
    for (int i = 0; i < pocet_unik; i++) {
        printf("%d ", bez_duplikatov[i]);
    }
    printf("\n");

    free(bez_duplikatov);
    free(zoradene);
    free(pole);

    return 0;
}
