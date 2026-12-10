
///////////////////////////////////////////////////////////////////////////
// Function Name : Fact
// Input         : Integer
// Output        : Integer
// Description   : Calculates factorial of a number using recursion
// Date          : 10/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

#include<stdio.h>

int Fact(int iNo)
{
    if(iNo > 1)
    {
        return iNo * Fact(iNo - 1);
    }

    return 1;
}

///////////////////////////////////////////////////////////////////////////
// Function Name : main
// Input         : None
// Output        : Integer
// Description   : Accepts number and displays its factorial
// Date          : 10/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = Fact(iValue);

    printf("Factorial is : %d\n",iRet);

    return 0;
}
