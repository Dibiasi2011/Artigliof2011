#include <iostream>
using namespace std;



int main()
{
   int base,altezza,area,perimetro;
   
    cout<<"di un numero per la base";
 
    cin>>base;
   
   cout<<"di un numero per l'altezza";
   
   cin>>altezza;
   
   area=base*altezza;
   perimetro=(base*2)+(altezza*2);
   
   cout<<"l'area del rettangolo è "<<area<<"il perimetro del rettangolo è "<<perimetro;
   
}
