#include<stdio.h>

void checkPrime(int iValue)
{
    if(iValue<=0)
    {
        printf("WARNING!!\nPlease Enter Numbar Kindly\n");
        return ;
        
    }
    int icnt = 0;
    int iCount = 0;
    
    
    for(icnt =1;icnt<=iValue;icnt++)
    {
        if(iValue%icnt == 0)
        {
           iCount++;
        }
        
    }
    if(iCount == 2||iCount == 1)
    {
        printf("%d is a Prime Number!\n", iValue);
    }
    else
    {
        printf("%d is NOT a Prime Number!\n", iValue);
    }
    
}

int main()
{
    int iValue = 0;
    printf("Enter a Number\n");
    scanf("%d",&iValue);
    
    checkPrime(iValue);
    
    return 0;
}