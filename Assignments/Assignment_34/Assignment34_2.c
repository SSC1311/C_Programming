
///////////////////////////////////////////////////////////////////////////
// Function Name : Sum
// Input         : Integer
// Output        : Integer
// Description   : Returns sum of digits using recursion
// Date          : 10/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

#include<stdio.h>

int Sum(int iNo)
{
    int iDigit = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;

        return iDigit + Sum(iNo / 10);
    }

    return 0;
}

///////////////////////////////////////////////////////////////////////////
// Function Name : main
// Input         : None
// Output        : Integer
// Description   : Accepts number and displays sum of its digits
// Date          : 10/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = Sum(iValue);

    printf("Summation of digits is : %d\n",iRet);

    return 0;
}
