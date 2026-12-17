
///////////////////////////////////////////////////////////////////////////
// Function Name : Maximum
// Input         : PNODE
// Output        : Integer
// Description   : Returns largest element from linked list
// Date          : 12/12/2026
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
// Output        : Nothing
// Description   : Inserts new node at first position
// Date          : 12/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    if(newn == NULL)
    {
        return;
    }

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
// Function Name : Maximum
// Input         : PNODE
// Output        : Integer
// Description   : Returns largest element from linked list
// Date          : 12/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

int Maximum(PNODE Head)
{
    int iMax = 0;

    if(Head == NULL)
    {
        return 0;
    }

    iMax = Head->Data;

    while(Head != NULL)
    {
        if(Head->Data > iMax)
        {
            iMax = Head->Data;
        }

        Head = Head->next;
    }

    return iMax;
}

///////////////////////////////////////////////////////////////////////////
// Function Name : main
// Input         : Nothing
// Output        : Integer
// Description   : Entry point of the program
// Date          : 12/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 240);
    InsertFirst(&First, 320);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    iRet = Maximum(First);

    printf("Largest element is : %d\n", iRet);

    return 0;
}
