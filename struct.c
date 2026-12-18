#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct
{
    int id;
    char name[20];
    int cancer;
} Patient;

int main(int argc, char const *argv[])
{
    int m = 20;
    char meno[20];
    int idcko = 0;
    int choroba;
    int pocet_pacientov = 0;

    Patient *pole = malloc(m * sizeof(Patient));

    if (pole == NULL) {
        return 1;
    }

    printf("Zadajte udaje o pacientoch\n");

    while(1) {
        printf("Zadaj meno dalsieho pacienta napis *koniec* na ukoncinie(wau...):\n");
        fgets(meno, sizeof(meno), stdin);
        meno[strcspn(meno, "\n")] = '\0';

        if (strcmp(meno, "koniec") == 0) {
            break;
        }
        if (pocet_pacientov == m) {
            Patient *temp = realloc(pole, (m + 5) * sizeof(Patient));

            if (temp == NULL) {
                free(pole);
                return 1;
            }
            pole = temp;
            m += 5;
        }
        pocet_pacientov++;
        idcko = pocet_pacientov;

        printf("ID Diagnoz:\n");
        printf("\nChripka:.....1\n");
        printf("Kasel:.......2\n");
        printf("Horucka:.....3\n");
        printf("Zlomenina:...4\n");
        printf("Alergia:.....5\n");
        printf("Krvacanie:...6\n");
        printf("Krit.Stav:...7\n");

        printf("Zadaj cislo diagnozy:\n");
        scanf("%d", &choroba);

        Patient tmpPatient;

        tmpPatient.id = idcko;
        strcpy(tmpPatient.name, meno);
        tmpPatient.cancer = choroba;

        pole[pocet_pacientov - 1] = tmpPatient;
    }

    for(int i = 0; i < pocet_pacientov - 1; i++) {
        for(int j = 0; j < pocet_pacientov - i - 1; j++) {
            if(pole[j].cancer < pole[j+1].cancer) {

                Patient temp = pole[j];
                pole[j] = pole[j+1];
                pole[j+1] = temp;
            }
        }
    }


    printf("\nPacienti zoradeni podla diagnozy:\n");

    for(int i = 0; i < pocet_pacientov; i++) {

        printf("\n#%d Pacient:\n", i+1);
        printf("   Meno:  %s\n", pole[i].name);
        printf("   ID:  %d\n", pole[i].id);
        printf("   Diagnoza:  %d\n", pole[i].cancer);
    }

    free(pole);
    return 0;
}
