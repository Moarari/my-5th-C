#include<stdio.h>
#include<stdlib.h>

int main(){

    int * pole = malloc(10 * sizeof(int));

    printf("Zadaj ciselka:\n");

    for (int i = 0; i<10; i++){
            int val;
            scanf("%d",&val);
            if ( val == 0) {
                break;
            }
            pole[i] = val;
    }
}
