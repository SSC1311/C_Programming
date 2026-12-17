
///////////////////////////////////////////////////////////////////////////
// Function Name : SecMaximum
// Input         : PNODE
// Output        : Integer
// Description   : Returns second maximum element from linked list
// Date          : 13/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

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
// Function Name : SecMaximum
// Input         : PNODE
// Output        : Integer
// Description   : Returns second maximum element from linked list
// Date          : 13/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

int SecMaximum(PNODE Head)
{
    int iMax = INT_MIN;
    int iSecondMax = INT_MIN;

    while(Head != NULL)
    {
        if(Head->Data > iMax)
        {
            iSecondMax = iMax;
            iMax = Head->Data;
        }
        else if(Head->Data < iMax &&
                Head->Data > iSecondMax)
        {
            iSecondMax = Head->Data;
        }

        Head = Head->Next;
    }

    if(iSecondMax == INT_MIN)
    {
        return -1;
    }

    return iSecondMax;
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
    int iRet = 0;

    InsertFirst(&First, 240);
    InsertFirst(&First, 320);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    iRet = SecMaximum(First);

    printf("Second maximum element is : %d\n", iRet);

    return 0;
}
