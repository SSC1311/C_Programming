///////////////////////////////////////////////////////////////////////////
// Function Name : DisplaySmall
// Input         : PNODE
// Output        : void
// Description   : Displays smallest digit of each element
//                 of singly linked list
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
// Function Name : DisplaySmall
// Input         : PNODE
// Output        : void
// Description   : Displays smallest digit of each element
//                 of singly linked list
// Date          : 14/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

void DisplaySmall(PNODE Head)
{
    int iNo = 0, iDigit = 0, iMin = 9;

    while(Head != NULL)
    {
        iNo = Head->Data;
        iMin = 9;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit < iMin)
            {
                iMin = iDigit;
            }

            iNo = iNo / 10;
        }

        printf("%d\t", iMin);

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

    InsertFirst(&First, 415);
    InsertFirst(&First, 532);
    InsertFirst(&First, 250);
    InsertFirst(&First, 11);

    printf("Smallest digits are : \n");

    DisplaySmall(First);

    return 0;
}