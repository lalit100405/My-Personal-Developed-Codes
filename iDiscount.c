#include<stdio.h>
#include<stdbool.h>

bool isCouponApplicable(int amount, char primeStatus)
{
   if((amount>=2000)||(primeStatus == 'Y')&&(amount>=500))
   {
       return true;
   }
   else
   {
       return false;
   }
}
int main()
{
    int iTotalAmount = 0;
    char iMember = 'a';
    bool iResult = true;
    
    printf("Enter Total Purchase Amount\n");
    scanf("%d",&iTotalAmount);
    
    printf("Are You Prime Member (Y/N)\n");
    scanf(" %c",&iMember);
    
    iResult = isCouponApplicable(iTotalAmount,iMember);
    
    if(iResult == true)
    {
        printf("Coupon Applied! You got Rs. 200 Instant Discount!\n");
    }
    if(iResult == false)
    {
        printf("Coupon Not Applicable. Add more items to your cart!\n");
    }
    
    return 0;
    
    
}













