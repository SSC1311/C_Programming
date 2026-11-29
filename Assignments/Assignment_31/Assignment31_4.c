#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////
// Function Name : Digits
// Input         : Integer Array, Integer
// Output        : Void
// Description   : Checks and displays numbers containing exactly 3 digits
// Date          : 29/11/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

void Digits(int Arr[], int iLength)
{
    int iCnt = 0;
    int iNo = 0;
    int iDigit = 0;

    printf("Numbers containing 3 digits are : \n");

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iNo = Arr[iCnt];

        if(iNo < 0)
        {
            iNo = -iNo;
        }

        iDigit = 0;

        if(iNo == 0)
        {
            iDigit = 1;
        }

        while(iNo != 0)
        {
            iDigit++;
            iNo = iNo / 10;
        }

        if(iDigit == 3)
        {
            printf("%d\t",Arr[iCnt]);
        }
    }

    printf("\n");
}

///////////////////////////////////////////////////////////////////////////
// Function Name : main
// Input         : None
// Output        : Integer
// Description   : Accepts N numbers and displays 3 digit numbers
// Date          : 29/11/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

int main()
{
    int iSize = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements : \n");
    scanf("%d",&iSize);

    if(iSize <= 0)
    {
        printf("Invalid number of elements\n");
        return -1;
    }

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("Enter %d elements : \n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d : ",iCnt + 1);
        scanf("%d",&p[iCnt]);
    }

    Digits(p,iSize);

    free(p);

    return 0;
}
