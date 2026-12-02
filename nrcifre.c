//Determinați câte cifre are un număr natural. Atenție: numărul 0 are o cifră.
#include <stdio.h>
int main()
{
    int numarog, numar, nrcifre=0;
    printf("Aplicatie pentru aflarea cifrelor unui numar.\nIntroduceti un numar: ");
    scanf("%d", &numarog);
    numar=numarog;
    while((numar/10)!=0)
    {
        numar=numar/10;
        nrcifre=nrcifre+1;
    }
    nrcifre=nrcifre+1;

    if(nrcifre==1)
    {
    printf("Numarul %d are o cifra.", numarog);
    }
    else
    {
    printf("Numarul %d are %d cifre.",numarog,nrcifre);
    }
    return 0;
}