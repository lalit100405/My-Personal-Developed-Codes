#include<stdio.h>
void checkChallan(int VehicleType,int iSpeed,int Challan)
{
    int speedLimit = 0;
    int iFine = 0;
    int overSpeed = 0;
    
    if(VehicleType==1)
    {
        speedLimit = 60;
;    }
    else if(VehicleType==2)
    {
        speedLimit = 80;
    }
    else
    {
        printf("Invalid Input\n");
        return;
    }
    
     if(iSpeed<=speedLimit)
    {
        printf("No Fine - Safe Driving\n");
    }
    else if(iSpeed>speedLimit)
    {
        overSpeed = iSpeed - speedLimit;
        if(overSpeed <=20)
        {
            iFine = 1000;
        }
        else
        {
            iFine = 2000;
        }
    }
    else
    {
        printf("Invalid Input\n");
    }
    
     if(Challan>=2)
    {
        iFine = iFine + 500;
    }
    else
    {
        printf("Invalid Input\n");
    }
    
    printf("Your Speed Is =>%d",iSpeed);
    printf("Speed Limit Is =>%d",speedLimit);
    printf("Your Total Fine Is =>%d",iFine);
    
}
int main()
{
    int VehicleType = 0;
    int iSpeed = 0;
    int Challan = 0;
    
    printf("Enter Type Of Your Vehicle (1 = Bike & 2 = Car)\n");
    scanf("%d",&VehicleType);
    
    printf("Enter Speed Of Your Vehicle\n");
    scanf("%d",&iSpeed);
    
    printf("Enter Previour Challan Of The Vehicle\n");
    scanf("%d",&Challan);
    
    checkChallan(VehicleType,iSpeed,Challan);
    
    return 0;
}