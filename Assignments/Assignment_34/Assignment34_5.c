
///////////////////////////////////////////////////////////////////////////
// Function Name : Mult
// Input         : Integer
// Output        : Integer
// Description   : Returns product of digits using recursion
// Date          : 10/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

#include<stdio.h>

int Mult(int iNo)
{
    int iDigit = 0;

    if(iNo == 0)
    {
        return 1;
    }

    iDigit = iNo % 10;

    return iDigit * Mult(iNo / 10);
}

///////////////////////////////////////////////////////////////////////////
// Function Name : main
// Input         : None
// Output        : Integer
// Description   : Accepts number and displays product of its digits
// Date          : 10/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    if(iValue == 0)
    {
        iRet = 0;
    }
    else
    {
        iRet = Mult(iValue);
    }

    printf("Product of digits is : %d\n",iRet);

    return 0;
}
