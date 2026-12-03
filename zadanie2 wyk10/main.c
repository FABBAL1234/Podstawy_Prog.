
#include <stdio.h>
#include <stdlib.h>
#include <errno.h>

#include "macierz.h"

int main(void)
{
    int macierz[MAX][MAX];

    int wiersze = 0;
    int kolumny = 0;

    int wybor = -1;
    int macierzWczytana = 0;

    char bufor[128];

    do
    {
        printf("\n========== MENU ==========\n");
        printf("1 - Wczytaj macierz\n");
        printf("2 - Wyswietl macierz\n");
        printf("3 - Transponuj macierz\n");
        printf("0 - Wyjscie\n");
        printf("==========================\n");
        printf("Wybierz opcje: ");

        if (fgets(bufor, sizeof(bufor), stdin) == NULL)
        {
            printf("\nKoniec wprowadzania danych.\n");
            break;
        }

        errno = 0;
        char *koniec;
        long liczba = strtol(bufor, &koniec, 10);

        if (koniec == bufor)
        {
            printf("Blad: podaj liczbe z menu.\n");
            continue;
        }

        while (*koniec == ' ' || *koniec == '\t' ||
               *koniec == '\n' || *koniec == '\r')
        {
            koniec++;
        }

        if (*koniec != '\0' || errno == ERANGE ||
            liczba < 0 || liczba > 3)
        {
            printf("Blad: wybierz opcje od 0 do 3.\n");
            continue;
        }

        wybor = (int)liczba;

        switch (wybor)
        {
            case 1:
                if (wczytajMacierz(macierz, &wiersze, &kolumny))
                {
                    macierzWczytana = 1;
                }
                else
                {
                    printf("\nNie udalo sie wczytac macierzy.\n");
                    return 0;
                }
                break;

            case 2:
                if (macierzWczytana)
                {
                    wyswietlMacierz(macierz, wiersze, kolumny);
                }
                else
                {
                    printf("\nNajpierw wczytaj macierz!\n");
                }
                break;

            case 3:
                if (macierzWczytana)
                {
                    transponujMacierz(macierz, &wiersze, &kolumny);
                }
                else
                {
                    printf("\nNajpierw wczytaj macierz!\n");
                }
                break;

            case 0:
                printf("\nKoniec programu.\n");
                break;

            default:
                printf("\nNieznana opcja.\n");
        }

    } while (wybor != 0);

    return 0;
}

