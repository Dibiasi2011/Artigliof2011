#include <stdio.h>

int main()
{
   int base,altezza,area,perimetro;
   
   scanf("%d", &base);
   scanf("%d", &altezza);
   
   area=base * altezza;
   
   perimetro=(base*2)+(altezza *2);
   
   printf ("l'area del quadrato è  %d \n il perimetro del quadrato è %d", area,perimetro);
   
}
