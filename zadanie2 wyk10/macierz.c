
#include "macierz.h"
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include <errno.h>
#include <limits.h>
#include <ctype.h>

static bool pobierzLiczbe(const char *komunikat,
                          int min, int max, int *wynik)
{
    char bufor[128];

    while (true)
    {
        printf("%s", komunikat);

        if (fgets(bufor, sizeof(bufor), stdin) == NULL)
        {
            return false;
        }

        if (bufor[0] != '\0' &&
            bufor[strlen(bufor) - 1] != '\n' &&
            !feof(stdin))
        {
            int znak;
            while ((znak = getchar()) != '\n' && znak != EOF)
            {
            }

            printf("Blad: wpis jest za dlugi.\n");
            continue;
        }

        errno = 0;
        char *koniec;
        long liczba = strtol(bufor, &koniec, 10);

        if (koniec == bufor)
        {
            printf("Blad: musisz podac liczbe.\n");
            continue;
        }

        while (isspace((unsigned char)*koniec))
        {
            koniec++;
        }

        if (*koniec != '\0' && *koniec != '\n')
        {
            printf("Blad: podaj sama liczbe.\n");
            continue;
        }

        if (errno == ERANGE || liczba < min || liczba > max)
        {
            printf("Blad: liczba musi byc z zakresu %d - %d.\n",
                   min, max);
            continue;
        }

        *wynik = (int)liczba;
        return true;
    }
}

bool wczytajMacierz(int macierz[MAX][MAX],
                    int *wiersze, int *kolumny)
{
    printf("\n--- WCZYTYWANIE MACIERZY ---\n");

    if (!pobierzLiczbe("Podaj liczbe wierszy (1-10): ",
                      1, MAX, wiersze))
    {
        return false;
    }

    if (!pobierzLiczbe("Podaj liczbe kolumn (1-10): ",
                      1, MAX, kolumny))
    {
        return false;
    }

    for (int i = 0; i < *wiersze; i++)
    {
        for (int j = 0; j < *kolumny; j++)
        {
            printf("Podaj element [%d][%d]: ", i, j);

            if (!pobierzLiczbe("", INT_MIN, INT_MAX,
                               &macierz[i][j]))
            {
                return false;
            }
        }
    }

    printf("\nMacierz zostala wczytana poprawnie.\n");

    return true;
}

void wyswietlMacierz(const int macierz[MAX][MAX],
                     int wiersze, int kolumny)
{
    printf("\n--- MACIERZ ---\n");

    for (int i = 0; i < wiersze; i++)
    {
        for (int j = 0; j < kolumny; j++)
        {
            printf("%5d", macierz[i][j]);
        }

        printf("\n");
    }
}

void transponujMacierz(int macierz[MAX][MAX],
                       int *wiersze, int *kolumny)
{
    int pomocnicza[MAX][MAX];

    for (int i = 0; i < *wiersze; i++)
    {
        for (int j = 0; j < *kolumny; j++)
        {
            pomocnicza[j][i] = macierz[i][j];
        }
    }

    for (int i = 0; i < *kolumny; i++)
    {
        for (int j = 0; j < *wiersze; j++)
        {
            macierz[i][j] = pomocnicza[i][j];
        }
    }

    int temp = *wiersze;
    *wiersze = *kolumny;
    *kolumny = temp;

    printf("\nMacierz zostala transponowana.\n");
}
