#include<stdio.h>

void checkSafety(int iSpeed,int iDistance)
{
    if((iSpeed>40)&&(iDistance<10))
    {
        printf("EMERGENCY AUTO-BRAKE ACTIVATED!\n");
    }
    else if((iSpeed>80)&&(iDistance>10))
    {
        printf("OVERSPEED WARNING! Slow Down\n");
    }
    else
    {
        printf( "SAFE DRIVING - Cruise Control Active\n");
    }
}
int main()
{
    int iSpeed = 0;
    int iDistance = 0;
    
    printf("Enter Your Car Speed\n");
    scanf("%d",&iSpeed);
    
    printf("Enter Distance From Front Side Vehichle\n");
    scanf("%d",&iDistance);
    
    checkSafety(iSpeed,iDistance);
    
    
    return 0;
}