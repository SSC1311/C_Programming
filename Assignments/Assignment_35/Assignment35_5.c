#include<stdio.h>

///////////////////////////////////////////////////////////////////////////
// Function Name : ReverseHelper
// Input         : Integer, Integer
// Output        : Integer
// Description   : Reverses a number recursively using an accumulator
// Date          : 10/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

int ReverseHelper(int iNo, int iRev)
{
    if(iNo == 0)
    {
        return iRev;
    }

    iRev = (iRev * 10) + (iNo % 10);

    return ReverseHelper(iNo / 10, iRev);
}

///////////////////////////////////////////////////////////////////////////
// Function Name : Reverse
// Input         : Integer
// Output        : Integer
// Description   : Returns the reverse of a number using recursion
// Date          : 10/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

int Reverse(int iNo)
{
    if(iNo < 0)
    {
        return -ReverseHelper(-iNo, 0);
    }

    return ReverseHelper(iNo, 0);
}

///////////////////////////////////////////////////////////////////////////
// Function Name : main
// Input         : None
// Output        : Integer
// Description   : Accepts a number and displays its reverse
// Date          : 10/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter a number : ");
    scanf("%d", &iValue);

    iRet = Reverse(iValue);

    printf("Reverse number is : %d\n", iRet);

    return 0;
}
