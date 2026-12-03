
#include <stdio.h>
#include <stdlib.h>
#include "functions.h"

int main(void)
{
    int n, k;

    int najwieksza;
    int drugaNajwieksza;

    int indeks1;
    int indeks2;

    n = podajN();
    k = podajK();

    int *arr = malloc((size_t)n * sizeof(int));

    if (arr == NULL)
    {
        printf("Blad alokacji pamieci!\n");
        return 1;
    }

    inicjalizujLosowanie();

    wypelnijTablice(arr, n, k);

    wyswietlTablice(arr, n);

    znajdzDwieNajwieksze(
        arr,
        n,
        &najwieksza,
        &indeks1,
        &drugaNajwieksza,
        &indeks2
    );

    printf("\nNajwieksza liczba: %d\n", najwieksza);
    printf("Indeks: %d\n", indeks1);

    printf("\nDruga najwieksza liczba: %d\n", drugaNajwieksza);
    printf("Indeks: %d\n", indeks2);

    free(arr);

    return 0;
}

