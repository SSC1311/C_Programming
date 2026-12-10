
#include<stdio.h>

///////////////////////////////////////////////////////////////////////////
// Function Name : Display
// Input         : Integer
// Output        : void
// Description   : Displays numbers in descending order using recursion
// Date          : 10/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

void Display(int iNo)
{
    if(iNo <= 0)
    {
        return;
    }

    printf("%d  ", iNo);

    Display(iNo - 1);
}

///////////////////////////////////////////////////////////////////////////
// Function Name : main
// Input         : None
// Output        : Integer
// Description   : Accepts a number and displays numbers in descending order
// Date          : 10/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

int main()
{
    int iValue = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    if(iValue <= 0)
    {
        printf("Invalid Input\n");
        return -1;
    }

    Display(iValue);

    printf("\n");

    return 0;
}
