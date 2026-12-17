
///////////////////////////////////////////////////////////////////////////
// Function Name : DisplayPrime
// Input         : PNODE
// Output        : Integer
// Description   : Displays all prime numbers from linked list
// Date          : 13/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

///////////////////////////////////////////////////////////////////////////
// Function Name : InsertFirst
// Input         : PPNODE, Integer
// Output        : void
// Description   : Inserts new node at first position
// Date          : 13/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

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
// Function Name : DisplayPrime
// Input         : PNODE
// Output        : Integer
// Description   : Displays all prime numbers from linked list
// Date          : 13/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

int DisplayPrime(PNODE Head)
{
    int i = 0;
    BOOL bFlag = FALSE;

    while(Head != NULL)
    {
        bFlag = TRUE;

        if(Head->Data <= 1)
        {
            bFlag = FALSE;
        }
        else
        {
            for(i = 2; i <= Head->Data / 2; i++)
            {
                if(Head->Data % i == 0)
                {
                    bFlag = FALSE;
                    break;
                }
            }
        }

        if(bFlag == TRUE)
        {
            printf("%d\t", Head->Data);
        }

        Head = Head->Next;
    }

    return 0;
}

///////////////////////////////////////////////////////////////////////////
// Function Name : main
// Input         : void
// Output        : Integer
// Description   : Entry point of the program
// Date          : 13/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 89);
    InsertFirst(&First, 22);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    printf("Prime numbers are : \n");

    DisplayPrime(First);

    return 0;
}
