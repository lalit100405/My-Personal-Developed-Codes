#include<stdio.h>
void iRocketLaunch(int iRocket)
{
    int iCnt = 0;
    for(iCnt=iRocket;iCnt >= 0;iCnt--)
    {
        printf("%d\n",iCnt);
        
        if(iCnt == 3)
        {
            printf("Engine Start !\n");
        }
        if(iCnt == 2)
        {
            printf("Ready !\n");
        }
        if(iCnt == 1)
        {
            printf("Set !\n");
        }
        if(iCnt == 0)
        {
            printf("ROCKET LAUNCHED! 🚀\n");
        }
    }
    
}
int main()
{
    int iRocket = 0;
    printf("Enter Number For Engine Start\n");
    scanf("%d",&iRocket);
    
    iRocketLaunch(iRocket);
    
    return 0;
}