
///////////////////////////////////////////////////////////////////////////
// Function Name : Strlen
// Input         : Character Pointer
// Output        : Integer
// Description   : Counts characters in a string using recursion
// Date          : 10/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

#include<stdio.h>

int Strlen(char *str)
{
    if(*str != '\0')
    {
        return 1 + Strlen(str + 1);
    }

    return 0;
}

///////////////////////////////////////////////////////////////////////////
// Function Name : main
// Input         : None
// Output        : Integer
// Description   : Accepts string and displays its length
// Date          : 10/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter string : ");
    scanf("%19s",arr);

    iRet = Strlen(arr);

    printf("Length of string is : %d\n",iRet);

    return 0;
}
