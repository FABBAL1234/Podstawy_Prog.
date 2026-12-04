
#include <stdio.h>

int main()
{
    float metry;

    printf("Podaj dlugosc w metrach: ");

    if (scanf("%f", &metry) != 1)
    {
        printf("Niepoprawne dane!\n");
        return 1;
    }

    if (metry < 0)
    {
        printf("Dlugosc nie moze byc ujemna!\n");
        return 1;
    }

    printf("\nWyniki przeliczenia:\n");
    printf("Milimetry: %.3f mm\n", metry * 1000);
    printf("Centymetry: %.3f cm\n", metry * 100);
    printf("Metry: %.3f m\n", metry);
    printf("Kilometry: %.3f km\n", metry / 1000);

    return 0;
}