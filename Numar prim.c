//Determinați dacă un număr natural n > 1 este prim, verificând dacă are vreun divizor între 2 și n − 1.
#include <stdio.h>
int main(){

int div=2, n, ok=1;
printf("Program pentru numere prime. Introduceti un numar: ");
scanf("%d", &n);
while(div<n && ok==1)
{
    if(n%div==0)
    {
        ok=0;
    }
    div=div+1;
}

if(ok==1)
{printf("Numarul %d este prim.", n);}

if(ok==0)
{printf("Numarul %d nu este prim.", n);}

return 0;
}