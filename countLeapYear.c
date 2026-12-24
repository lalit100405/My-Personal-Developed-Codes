#include<stdio.h>
void checkLeapYear(int startYear,int endYear)
{
    int iCnt = 0;
    for(iCnt = startYear;iCnt<=endYear;iCnt++)
    {
        if((iCnt%400 == 0)||(iCnt%4==0)&&(iCnt%100!=0))
        {
            printf("%d\n",iCnt);
        }
    }
}
int main()
{
    int startYear = 0;
    int endYear = 0;
    
    printf("Enter Your Starting Year\n");
    scanf("%d",&startYear);
    
    printf("Enter Your Ending Year\n");
    scanf("%d",&endYear);
    
    
    checkLeapYear(startYear,endYear);
    return 0;
}