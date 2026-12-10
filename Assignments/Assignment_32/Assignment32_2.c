
///////////////////////////////////////////////////////////////////////////
// Function Name : Display
// Input         : None
// Output        : Void
// Description   : Displays numbers from 1 to 5 using recursion
// Date          : 10/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

#include<stdio.h>

void Display()
{
    static int i = 1;

    if(i <= 5)
    {
        printf("%d\t",i);
        i++;
        Display();
    }
}

///////////////////////////////////////////////////////////////////////////
// Function Name : main
// Input         : None
// Output        : Integer
// Description   : Entry point of the program
// Date          : 10/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

int main()
{
    Display();

    return 0;
}
