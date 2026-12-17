#include <stdio.h> main()
{
      int base,altezza,area,perimetro;
   
   scanf("%d", &base);
   scanf("%d", &altezza);
   
   area=base * altezza;
   
   perimetro=(base*2)+(altezza *2);
   
   printf ("l'area del rettangolo è  %d \n il perimetro del rettangolo è %d", area,perimetro);
}
