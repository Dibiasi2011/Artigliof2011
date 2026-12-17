int main()
{
   int c,q,prezzot,prezzotiva;
   
   scanf("%d", &c);
   scanf("%d", &q);
   
   prezzot=c*q;
   printf("il prezzo totale è %d", prezzot);
   
   prezzotiva=prezzot + prezzot*22/100;
   
   printf("il prezzo totale con iva inclusa è %d", prezzotiva);
   
}
