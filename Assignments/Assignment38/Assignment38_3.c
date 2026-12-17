///////////////////////////////////////////////////////////////////////////
// Function Name : DisplayProduct
// Input         : PNODE
// Output        : void
// Description   : Displays product of digits of each element
//                 without considering zero
// Date          : 14/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int Data;
    struct node *Next;
}NODE;

typedef NODE * PNODE;
typedef PNODE * PPNODE;

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->Data = no;
    newn->Next = NULL;

    if(*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->Next = *Head;
        *Head = newn;
    }
}

///////////////////////////////////////////////////////////////////////////
// Function Name : DisplayProduct
// Input         : PNODE
// Output        : void
// Description   : Displays product of digits of each element
//                 without considering zero
// Date          : 14/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

void DisplayProduct(PNODE Head)
{
    int iNo = 0, iDigit = 0, iProduct = 1;

    while(Head != NULL)
    {
        iNo = Head->Data;
        iProduct = 1;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit != 0)
            {
                iProduct = iProduct * iDigit;
            }

            iNo = iNo / 10;
        }

        printf("%d\t", iProduct);

        Head = Head->Next;
    }
}

///////////////////////////////////////////////////////////////////////////
// Function Name : main
// Input         : None
// Output        : int
// Description   : Entry point of the program
// Date          : 14/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 41);
    InsertFirst(&First, 32);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    printf("Product of digits are : \n");

    DisplayProduct(First);

    return 0;
}