#include <stdio.h>
#include <stdlib.h>

int main(){
    int m;
    printf("Zadaj pocet cisel co dostanem:");
    scanf("%d", &m);

    int *pole = malloc(m * sizeof(int));
    int *pole2 = malloc(m * sizeof(int));
    printf("Zadaj ciselka:\n");

    int pocet = 0; 
    for (int i = 0; i < m; i++){
        int val;
        scanf("%d", &val);
        if (val == 0) {
            break;
        }
        pole[i] = val;
        pocet++;
    }
    for (int i; i<pocet+1;i++){
        for(int j; j<pocet+1;i++){
            if (pole[i]==pole[j]){
                break;
            }
            pole[i]=pole2[i];
        }
    }

    for (int i = 0; i < pocet - 1; i++) {
        for (int j = 0; j < pocet - i - 1; j++) {
            if (pole2[j] < pole2[j + 1]) {
                int temp = pole2[j];
                pole2[j] = pole2[j + 1];
                pole2[j + 1] = temp;
            }
        }
    }

    printf("\nPovodne cisla:\n");
    for (int i = 0; i < pocet; i++) {
        printf("%d ", pole[i]);
    }

    printf("\nZoradene cisla:\n");
    for (int i = 0; i < pocet; i++) {
        printf("%d ", pole2[i]);
    }

    free(pole);

    return 0;
}
