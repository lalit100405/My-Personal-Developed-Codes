#include<stdio.h>

void calculateParkingFee(char op1, int no1)
{
    if(no1<0)
    {
        no1 = -no1;
    }
     if((op1 == 'b'||op1 == 'B')&&(no1>5))//if parking hour = more than 5 print 50 Rs extra charges.
    {
        printf("%d",no1*10 + 50);
    }
    else if((op1 == 'c'||op1 == 'C')&&(no1>5))//if parking hour = more than 5 print 50 Rs extra charges.
    {
        printf("%d",no1*30 + 50);
    }
    else if(op1 == 'b'||op1 == 'B')
    {
        printf("%d",no1*10);
    }
    else if(op1 == 'c'||op1 == 'C')
    {
        printf("%d",no1*30);
    }
    else
    {
        printf("Please Enter Things Kindly\n");
    }
    
}
int main()
{
    int no1 = 0;
    char op1 = 'a';
    
    printf("Enter Your Vehicle Type ( b OR B = Bike AND c OR C = Car\n");
    scanf("%c",&op1);
    
    printf("Enter Your Parking Hour\n");
    scanf("%d",&no1);
    
    calculateParkingFee(op1,no1);
    
    return 0;
}
