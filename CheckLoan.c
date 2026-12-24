#include<stdio.h>

void checkLoanEligibility(int iSalary, int cScore, char iEmi)
{
    if((iSalary<=0)&&(cScore<300||cScore>900))
    {
        printf("Invalid Salary or CIBIL Score!\n");
    }
    else if((iSalary>=30000)&&(cScore>=750)&&(iEmi == 'n'||iEmi == 'N'))
    {
        printf("Congratulations! You are Eligible for Instant Loan Approval up to Rs. 5,00,000!\n");
    }
    else if((iSalary>=20000)&&(cScore>=650))
    {
        printf("Partially Eligible! You can get a Loan up to Rs. 2,00,000 after document verification.");
    }
    else
    {
        printf("Sorry! Loan Application Rejected due to low salary or CIBIL score.\n");
    }
}
int main()
{
    int iSalary = 0;
    int cScore = 0;
    char iEmi = 'a';
    
    printf("Please Enter Your Monthly Salary\n");
    scanf("%d",&iSalary);
    
    printf("Please Enter Your Cibil Score\n");
    scanf("%d",&cScore);
    
    printf("Do you have any existing EMI? (Y/N): \n");
    scanf(" %c",&iEmi);
    
    checkLoanEligibility(iSalary,cScore,iEmi);
    
    
    return 0;
}