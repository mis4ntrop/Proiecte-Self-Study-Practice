//Citiți numărul n și apoi n numere. Afișați media lor aritmetică. Atenție la împărțire și la cazul n = 0.
#include <stdio.h>
int main()
{
    int numar, nrtermeni = 0, suma = 0;
    float medie = 0;
    char stop;
    printf("Program pentru calcularea mediei aritmetice.\n");
    printf("Introduceti numerele, enter pentru a calcula rezultatul:\n");
    while (scanf("%d", &numar) == 1)
    {
        nrtermeni=nrtermeni+1;
        suma=suma+numar;

        stop = getchar();

        if (stop == '\n')
            break;
    }
    medie=suma/nrtermeni;
    printf("\nMedia aritmetica a celor %d numere introduse este %f.", nrtermeni, medie);
    return 0;
}
