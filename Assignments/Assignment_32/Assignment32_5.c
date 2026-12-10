
///////////////////////////////////////////////////////////////////////////
// Function Name : Display
// Input         : None
// Output        : Void
// Description   : Displays lowercase alphabets from a to f using recursion
// Date          : 10/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

#include<stdio.h>

void Display()
{
    static char ch = 'a';

    if(ch <= 'f')
    {
        printf("%c\t",ch);
        ch++;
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
