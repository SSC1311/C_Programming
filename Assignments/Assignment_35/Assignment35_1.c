#include<stdio.h>
#include<string.h>

///////////////////////////////////////////////////////////////////////////
// Function Name : WhiteSpace
// Input         : Character Pointer
// Output        : Integer
// Description   : Counts white spaces in a string using recursion
// Date          : 10/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

int WhiteSpace(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }

    if(*str == ' ')
    {
        return 1 + WhiteSpace(str + 1);
    }

    return WhiteSpace(str + 1);
}

///////////////////////////////////////////////////////////////////////////
// Function Name : main
// Input         : None
// Output        : Integer
// Description   : Accepts a string and displays the count of white spaces
// Date          : 10/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

int main()
{
    char Arr[100] = {'\0'};
    int iRet = 0;

    printf("Enter a string : ");
    fgets(Arr, sizeof(Arr), stdin);

    Arr[strcspn(Arr, "\n")] = '\0';

    iRet = WhiteSpace(Arr);

    printf("Number of white spaces are : %d\n", iRet);

    return 0;
}
