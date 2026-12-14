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
    int a=1;

    Patient *pole = malloc(m * sizeof(Patient));
    printf("Zadajte udaje o pacientovy\n");

    for(int i; i<20; i++)
    {

        printf("Zadaj meno dalsieho pacienta:\n");
        scanf("%s", meno);

        pocet_pacientov++;
        idcko = pocet_pacientov;

        printf("ID Diagnoz:\n");
        printf("\nChripka:.....1\n");
        printf("Kasel:.......2\n");
        printf("Horucka:.....3\n");
        printf("Zlomenian:...4\n");
        printf("Alergia:.....5\n");
        printf("Krvacanie:...6\n");
        printf("Krit.Stav:...7\n");

        printf("Zadaj cislo diagnozi:\n");
        scanf("%d", &choroba);

        Patient tmpPatient = {
            idcko,
            meno,
            choroba,
        };
        pole[pocet_pacientov] = tmpPatient;


        for(int i = 0; i< pocet_pacientov; i++ ){
            printf("Pacienti:\n");
            printf("\n#%d Pacient:\n",i+1);
            printf("   Meno:  %s\n",pole[i+1].name);
            printf("   ID:  %d\n",pole[i+1].id);
            printf("   Diagnoza:  %d\n",pole[i+1].cancer);
        }
    }

    return 0;
}
