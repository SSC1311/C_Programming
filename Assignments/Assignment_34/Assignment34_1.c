
///////////////////////////////////////////////////////////////////////////
// Function Name : Display
// Input         : Integer
// Output        : Void
// Description   : Displays numbers from given number to 1 using recursion
// Date          : 10/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

#include<stdio.h>

void Display(int iNo)
{
    if(iNo >= 1)
    {
        printf("%d * ",iNo);
        iNo--;

        Display(iNo);
    }
}

///////////////////////////////////////////////////////////////////////////
// Function Name : main
// Input         : None
// Output        : Integer
// Description   : Accepts number and calls Display function
// Date          : 10/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

int main()
{
    int iValue = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    Display(iValue);

    return 0;
}
