
///////////////////////////////////////////////////////////////////////////
// Function Name : SearchLastOcc
// Input         : PNODE, Integer
// Output        : Integer
// Description   : Searches last occurrence of an element in linked list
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
// Function Name : SearchLastOcc
// Input         : PNODE, Integer
// Output        : Integer
// Description   : Searches last occurrence of an element in linked list
// Date          : 12/12/2026
// Author        : Siddesh Sunil Choudhari
///////////////////////////////////////////////////////////////////////////

int SearchLastOcc(PNODE Head, int no)
{
    int iPos = 1;
    int iRet = 0;

    while(Head != NULL)
    {
        if(Head->Data == no)
        {
            iRet = iPos;
        }

        iPos++;
        Head = Head->next;
    }

    return iRet;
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

    InsertFirst(&First, 70);
    InsertFirst(&First, 30);
    InsertFirst(&First, 50);
    InsertFirst(&First, 40);
    InsertFirst(&First, 30);
    InsertFirst(&First, 20);
    InsertFirst(&First, 10);

    iRet = SearchLastOcc(First, 30);

    printf("Last occurrence is at position : %d\n", iRet);

    return 0;
}
