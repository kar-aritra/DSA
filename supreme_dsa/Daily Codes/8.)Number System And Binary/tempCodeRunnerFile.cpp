int i =0,decimal=0;
   while(n)
   {
        int bit = n%10;
        decimal=decimal+ bit*pow(2,i++);
        n=n/10;
   } 
   return decimal;