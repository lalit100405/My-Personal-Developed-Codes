#include<stdio.h>
int checkPackage(int iValue)

{   
    int Tax1 = 0;
    
    if(iValue<=500000)
    {
        Tax1 = 0;
    }
    else if(iValue > 500000 && iValue <= 1000000)
    {
        Tax1 = 10;
    }
     else
    {
        Tax1 = 20;
    }
    int iValue2 = iValue -  iValue*Tax1/100;
    return iValue2/12;
}
int main()
{
    int iValue = 0;
    int Salary = 0;

    printf("Enter Your Annual Package\n");
    scanf("%d",&iValue);

    Salary =checkPackage(iValue);
    
    printf("Your Monthly Salary According To Your Package Is After Removed All Taxes Is => %d\n",Salary);

    return 0;
}