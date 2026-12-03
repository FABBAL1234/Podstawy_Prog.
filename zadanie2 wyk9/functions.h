
#ifndef FUNCTIONS_H
#define FUNCTIONS_H

int podajN(void);
int podajK(void);

void inicjalizujLosowanie(void);

void wypelnijTablice(int arr[], int n, int k);

void wyswietlTablice(const int arr[], int n);

void znajdzDwieNajwieksze(
    const int arr[],
    int n,
    int *najwieksza,
    int *indeks1,
    int *drugaNajwieksza,
    int *indeks2
);

#endif
