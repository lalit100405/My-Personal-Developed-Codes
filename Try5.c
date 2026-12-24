#include<stdio.h>
int checkSpeed(int iValue)

{   
    int Fine = 0;
    
    if(iValue<=60)
    {
       Fine = 0;
    }
    else if(iValue > 60 && iValue <= 80)
    {
        Fine = 500;
    }
    else if (iValue > 80 && iValue <=100)
    {
        Fine = 1000;
    }
     else
    {
       Fine= 2000;
    }
    return  Fine;
}
int main()
{
    int iValue = 0;
    int Total  = 0;

    printf("Enter Your Speed\n");
    scanf("%d",&iValue);

   Total =checkSpeed(iValue);
    
    printf("Your Total Fine => %d\n",Total );

    if(Total == 2000)
    {
        printf("License Suspended");
    }

    return 0;
}