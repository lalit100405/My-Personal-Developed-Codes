#include<stdio.h>
int checkPackage(int iValue)
{
    return iValue/12;
}
int main()
{
    int iValue = 0;
    int iResult = 0;

    printf("Enter Your Annual Package\n");
    scanf("%d",&iValue);

    iResult =checkPackage(iValue);
    
    printf("Your Monthly Salary According To Your Package Is => %d\n",iResult);

    return 0;
}