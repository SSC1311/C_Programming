#include<stdio.h>

///////////////////////////////////////////////////////////////////////////
// Function Name : Min
// Input         : Integer
// Output        : Integer
// Description   : Returns the smallest digit using recursion
// Date          : 10/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

int Min(int iNo)
{
    int iDigit = 0;
    int iRet = 0;

    if(iNo == 0)
    {
        return 9;
    }

    iDigit = iNo % 10;

    iRet = Min(iNo / 10);

    if(iDigit < iRet)
    {
        return iDigit;
    }
    else
    {
        return iRet;
    }
}

///////////////////////////////////////////////////////////////////////////
// Function Name : main
// Input         : None
// Output        : Integer
// Description   : Accepts a number and displays its smallest digit
// Date          : 10/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter a number : ");
    scanf("%d", &iValue);

    if(iValue < 0)
    {
        iValue = -iValue;
    }

    iRet = Min(iValue);

    printf("Smallest digit is : %d\n", iRet);

    return 0;
}
