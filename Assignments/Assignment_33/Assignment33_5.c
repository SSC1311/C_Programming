
#include<stdio.h>

///////////////////////////////////////////////////////////////////////////
// Function Name : Display
// Input         : Integer
// Output        : void
// Description   : Displays lowercase alphabets using recursion
// Date          : 10/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

void Display(int iNo)
{
    if(iNo <= 0)
    {
        return;
    }

    Display(iNo - 1);

    printf("%c  ", 'a' + iNo - 1);
}

///////////////////////////////////////////////////////////////////////////
// Function Name : main
// Input         : None
// Output        : Integer
// Description   : Accepts a number and displays lowercase alphabets
// Date          : 10/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

int main()
{
    int iValue = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    if(iValue <= 0 || iValue > 26)
    {
        printf("Invalid Input\n");
        return -1;
    }

    Display(iValue);

    printf("\n");

    return 0;
}
