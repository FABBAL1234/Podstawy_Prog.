
#include <stdio.h>
#include <math.h>

int main()
{
    float r, h, alfa;
    float pi;
    float pole, objetosc, wycinek;

    pi = acosf(-1.0f);

    printf("Podaj promien kuli: ");

    if (scanf("%f", &r) != 1)
    {
        printf("Niepoprawne dane!\n");
        return 1;
    }

    if (!isfinite(r) || r <= 0)
    {
        printf("Promien musi byc dodatni!\n");
        return 1;
    }

    printf("Podaj wysokosc czaszy: ");

    if (scanf("%f", &h) != 1)
    {
        printf("Niepoprawne dane!\n");
        return 1;
    }

    if (!isfinite(h) || h < 0 || h > 2 * r)
    {
        printf("Niepoprawna wysokosc czaszy!\n");
        return 1;
    }

    printf("Podaj kat wyciecia w stopniach: ");

    if (scanf("%f", &alfa) != 1)
    {
        printf("Niepoprawne dane!\n");
        return 1;
    }

    if (!isfinite(alfa) || alfa < 0 || alfa > 360)
    {
        printf("Kat musi byc w zakresie od 0 do 360!\n");
        return 1;
    }

    pole = 4.0f * pi * powf(r, 2.0f);

    objetosc = (4.0f / 3.0f) * pi * powf(r, 3.0f);
    wycinek = (alfa / 360.0f) *
              (2.0f / 3.0f) * pi *
              powf(r, 2.0f) * h;

    printf("\nWYNIKI OBLICZEN:\n");

    printf("Pole powierzchni kuli: %.3f\n", pole);
    printf("Objetosc kuli: %.3f\n", objetosc);
    printf("Objetosc wycinka kuli: %.3f\n", wycinek);

    return 0;
}