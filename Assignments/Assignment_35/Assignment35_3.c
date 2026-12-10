#include<stdio.h>
#include<string.h>

///////////////////////////////////////////////////////////////////////////
// Function Name : Small
// Input         : Character Pointer
// Output        : Integer
// Description   : Counts lowercase characters in a string using recursion
// Date          : 10/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

int Small(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }

    if((*str >= 'a') && (*str <= 'z'))
    {
        return 1 + Small(str + 1);
    }

    return Small(str + 1);
}

///////////////////////////////////////////////////////////////////////////
// Function Name : main
// Input         : None
// Output        : Integer
// Description   : Accepts a string and displays the count of lowercase characters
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

    iRet = Small(Arr);

    printf("Number of small characters are : %d\n", iRet);

    return 0;
}
