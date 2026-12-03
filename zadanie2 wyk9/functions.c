
#include "functions.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <limits.h>

int podajN(void)
{
    int n;

    while (1)
    {
        printf("Podaj n (liczba elementow tablicy): ");

        if (scanf("%d", &n) != 1)
        {
            printf("Blad! Wprowadz liczbe calkowita.\n");

            while (getchar() != '\n')
                ;

            continue;
        }

        if (n < 2)
        {
            printf("Blad! n musi byc wieksze lub rowne 2.\n");
            continue;
        }

        return n;
    }
}

int podajK(void)
{
    int k;

    while (1)
    {
        printf("Podaj k (maksymalna wartosc losowania): ");

        if (scanf("%d", &k) != 1)
        {
            printf("Blad! Wprowadz liczbe calkowita.\n");

            while (getchar() != '\n')
                ;

            continue;
        }

        if (k < 0 || k > (INT_MAX - 1) / 2)
        {
            printf("Blad! k musi nalezec do zakresu od 0 do %d.\n",
                   (INT_MAX - 1) / 2);
            continue;
        }

        return k;
    }
}

void inicjalizujLosowanie(void)
{
    srand((unsigned int)time(NULL));
}

void wypelnijTablice(int arr[], int n, int k)
{
    for (int i = 0; i < n; i++)
    {
        arr[i] = rand() % (2 * k + 1) - k;
    }
}

void wyswietlTablice(const int arr[], int n)
{
    printf("\nWylosowana tablica:\n");

    for (int i = 0; i < n; i++)
    {
        printf("arr[%d] = %d\n", i, arr[i]);
    }
}

void znajdzDwieNajwieksze(
    const int arr[],
    int n,
    int *najwieksza,
    int *indeks1,
    int *drugaNajwieksza,
    int *indeks2
)
{
    *najwieksza = INT_MIN;
    *drugaNajwieksza = INT_MIN;

    *indeks1 = -1;
    *indeks2 = -1;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] > *najwieksza)
        {
            *drugaNajwieksza = *najwieksza;
            *indeks2 = *indeks1;

            *najwieksza = arr[i];
            *indeks1 = i;
        }
        else if (arr[i] > *drugaNajwieksza)
        {
            *drugaNajwieksza = arr[i];
            *indeks2 = i;
        }
    }
}
