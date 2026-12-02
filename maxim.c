//Citiți numere întregi până la citirea lui 0 și afișați maximul lor. Indicație: inițializați maximul cu primul număr citit, nu cu 0.
#include <stdio.h>
int main()
{
int numar, maxim;
printf("Program pentru gasirea unui maxim dintre numere.\nIntroduceti o serie de numere: ");
scanf("%d", &numar);
maxim=numar;
while(scanf("%d", &numar)==1)
{
    if (numar>=maxim)
    {
        maxim=numar;
    }
    char stop;
    stop=getchar();
    if (stop=='\n')
    {
        break;
    }
}
printf("Maximul dintre numerele afisate este %d", maxim);
return 0;
}