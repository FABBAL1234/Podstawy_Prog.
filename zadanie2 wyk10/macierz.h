
#ifndef MACIERZ_H
#define MACIERZ_H

#include <stdbool.h>

#define MAX 10

bool wczytajMacierz(int macierz[MAX][MAX],
                    int *wiersze, int *kolumny);

void wyswietlMacierz(const int macierz[MAX][MAX],
                     int wiersze, int kolumny);

void transponujMacierz(int macierz[MAX][MAX],
                       int *wiersze, int *kolumny);

#endif
