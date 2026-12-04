
#include <stdio.h>

int main()
{
    int predkosc;

    printf("Predkosc wiatru (km/h): ");
    
    if (scanf("%d", &predkosc) != 1)
    {
        printf("Niepoprawne dane!\n");
        return 1;
    }

    if (predkosc < 0)
    {
        printf("Niepoprawne dane!\n");
    }
    else if (predkosc <= 1)
    {
        printf("Opis: Cisza.\n");
        printf("Stan morza: Morze gladkie jak lustro.\n");
    }
    else if (predkosc <= 5)
    {
        printf("Opis: Powiew.\n");
        printf("Stan morza: Tworza sie drobne zmarszczki na wodzie.\n");
    }
    else if (predkosc <= 11)
    {
        printf("Opis: Slaby wiatr.\n");
        printf("Stan morza: Drobne, krotkie fale o szklistych grzbietach.\n");
    }
    else if (predkosc <= 19)
    {
        printf("Opis: Lagodny wiatr.\n");
        printf("Stan morza: Duze falki, ich grzbiety maja wyglad szklisty.\n");
    }
    else if (predkosc <= 28)
    {
        printf("Opis: Umiarkowany wiatr.\n");
        printf("Stan morza: Male fale z wyraznymi bialymi grzebieniami.\n");
    }
    else if (predkosc <= 38)
    {
        printf("Opis: Dosyc silny wiatr.\n");
        printf("Stan morza: Fale z bialymi grzebieniami i piana.\n");
    }
    else if (predkosc <= 49)
    {
        printf("Opis: Silny wiatr.\n");
        printf("Stan morza: Wyzsze fale i grzywacze.\n");
    }
    else if (predkosc <= 61)
    {
        printf("Opis: Bardzo silny wiatr.\n");
        printf("Stan morza: Piana uklada sie w pasma.\n");
    }
    else if (predkosc <= 74)
    {
        printf("Opis: Sztorm.\n");
        printf("Stan morza: Wysokie fale z pienistymi grzbietami.\n");
    }
    else if (predkosc <= 88)
    {
        printf("Opis: Silny sztorm.\n");
        printf("Stan morza: Wysokie fale, grzbiety zaczynaja sie przewalac.\n");
    }
    else if (predkosc <= 102)
    {
        printf("Opis: Bardzo silny sztorm.\n");
        printf("Stan morza: Bardzo wysokie fale i duze ilosci piany.\n");
    }
    else if (predkosc <= 117)
    {
        printf("Opis: Gwatowny sztorm.\n");
        printf("Stan morza: Waly i bardzo wysokie fale.\n");
    }
    else
    {
        printf("Opis: Huragan.\n");
        printf("Stan morza: Ogromne fale, wiatr rozpyla grzbiety fal.\n");
    }

    return 0;
}

