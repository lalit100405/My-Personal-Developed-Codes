#include<stdio.h> 
void checkNonFactor(int iValue)
{
    int iCnt = 0;
   
    for(iCnt = 1;iCnt<=iValue;iCnt++)
    {
        if(iValue%iCnt != 0)
        {
        printf("%d\n",iCnt);
        }

    }
}
int main()
{
    int iValue = 0;
    
    printf("Enter Numbers For Summation Of Factors\n");
    scanf("%d",&iValue);

  checkNonFactor(iValue);
   

    return 0;
}