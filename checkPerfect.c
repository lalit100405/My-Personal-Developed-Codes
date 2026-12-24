#include<stdio.h>
void checkPerfectNumber(int iValue)
{
    int iCnt = 0;
    int iSum = 0;
    for(iCnt = 1;iCnt<iValue;iCnt++)
    {
        if(iValue%iCnt == 0)
        {
            iSum = iSum+iCnt;
        }
    }
    if(iSum == iValue)
    {
        printf("Your Number Is a Perfect Number\n");
    }
    else
    {
        printf("Your Number Is Not a Perfect Number\n");
    }
}
int main()
{
    int iValue = 0;
    printf("Enter Your Number For Check a Perfect Number\n");
    scanf("%d",&iValue);
    
    checkPerfectNumber(iValue);
    
    return 0;
}