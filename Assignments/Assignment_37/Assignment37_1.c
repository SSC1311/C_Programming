
///////////////////////////////////////////////////////////////////////////
// Function Name : DisplayPerfect
// Input         : PNODE
// Output        : Integer
// Description   : Displays all perfect numbers from linked list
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
    struct node *next;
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
    newn->next = NULL;

    if(*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->next = *Head;
        *Head = newn;
    }
}

///////////////////////////////////////////////////////////////////////////
// Function Name : DisplayPerfect
// Input         : PNODE
// Output        : Integer
// Description   : Displays all perfect numbers from linked list
// Date          : 13/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

int DisplayPerfect(PNODE Head)
{
    int i = 0;
    int iSum = 0;

    while(Head != NULL)
    {
        iSum = 0;

        for(i = 1; i <= Head->Data / 2; i++)
        {
            if(Head->Data % i == 0)
            {
                iSum = iSum + i;
            }
        }

        if(iSum == Head->Data)
        {
            printf("%d\t", Head->Data);
        }

        Head = Head->next;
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
    InsertFirst(&First, 6);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    printf("Perfect numbers are : \n");

    DisplayPerfect(First);

    return 0;
}
