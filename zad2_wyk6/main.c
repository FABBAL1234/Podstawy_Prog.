
#include <stdio.h>
#include <math.h>

void wczytajRownanie(float *a, float *b, float *c)
{
    scanf("%f %f %f", a, b, c);
}

int main()
{
    float a, b, c;
    float d, e, f;

    float D, Dx, Dy;
    float x, y;

    printf("Podaj wspolczynniki pierwszego rownania (a b c): ");
    wczytajRownanie(&a, &b, &c);

    printf("Podaj wspolczynniki drugiego rownania (d e f): ");
    wczytajRownanie(&d, &e, &f);

    D = a * e - d * b;
    Dx = c * e - f * b;
    Dy = a * f - d * c;

    if (fabsf(D) > 0.000001f)
    {
        x = Dx / D;
        y = Dy / D;

        printf("Uklad oznaczony.\n");
        printf("x = %.3f\n", x);
        printf("y = %.3f\n", y);
    }
    else if (fabsf(Dx) < 0.000001f &&
             fabsf(Dy) < 0.000001f)
    {
        printf("Uklad nieoznaczony - nieskonczenie wiele rozwiazan.\n");
    }
    else
    {
        printf("Uklad sprzeczny - brak rozwiazan.\n");
    }

    return 0;
}

