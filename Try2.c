#include<stdio.h>
int checkPackage(int iValue,int Tax1)

{   
    if(Tax1<0 || Tax1>100)
    {
        printf("Invalid Tax Rate\n");
        return;
    }
    
    int iValue2 = iValue -  iValue*Tax1/100;
    return iValue2/12;
}
int main()
{
    int iValue = 0;
    int Tax = 0;
    int iResult = 0;

    printf("Enter Your Annual Package\n");
    scanf("%d",&iValue);

    printf("Enter Tax Rate Of Your Package\n");
    scanf("%d",&Tax);

    iResult =checkPackage(iValue,Tax);
    
    printf("Your Monthly Salary According To Your Package Is After Removed All Taxes Is => %d\n",iResult);

    return 0;
}