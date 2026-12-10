#include<stdio.h>

///////////////////////////////////////////////////////////////////////////
// Function Name : Max
// Input         : Integer
// Output        : Integer
// Description   : Returns the largest digit using recursion
// Date          : 10/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

int Max(int iNo)
{
    int iDigit = 0;
    int iRet = 0;

    if(iNo == 0)
    {
        return 0;
    }

    iDigit = iNo % 10;

    iRet = Max(iNo / 10);

    if(iDigit > iRet)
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
// Description   : Accepts a number and displays its largest digit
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

    iRet = Max(iValue);

    printf("Largest digit is : %d\n", iRet);

    return 0;
}
