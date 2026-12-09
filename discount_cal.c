#include<stdio.h>
int main()
{
    float price,discount_amt,total;
    int discount_perc;
    scanf("%f",&price);

    
    if(price<1000)
    {
        
        discount_amt=0*price;
        discount_perc=0;
    }
    else if(price>=1000 && price<5000)
    {

        discount_amt=0.05*price;
        discount_perc=5;
        
    }
    else if(price>=5000 && price<10000)
    {
    
        discount_amt=0.10*price;
        discount_perc=10;
    }
    else{
        
        discount_amt=0.20*price;
        discount_perc=20;
    }
    total=price-discount_amt;
    
    printf("shopping amount:%f\n",price);
    printf("dicount:%d\n",discount_perc);
    printf("discount amount:%f\n",discount_amt);
    printf("final amount:%f\n",total);


    }
