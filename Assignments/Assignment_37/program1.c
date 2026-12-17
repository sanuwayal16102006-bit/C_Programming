/*Write a program which displays all elements which are perfect from singly linear linked list. 
 
    int DisplayPerfect( PNODE Head); 
    Input linked list : |11|->|28|->|17|->|41|->|6|->|89| 
    Output : 6 28
*/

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

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->Data = no;
    newn->Next = *Head;

    *Head = newn;
}

int DisplayPerfect(PNODE Head)
{
    int iCnt = 0;
    int iSum = 0;

    while(Head != NULL)
    {
        iSum = 0;

        for(iCnt = 1; iCnt <= Head->Data / 2; iCnt++)
        {
            if(Head->Data % iCnt == 0)
            {
                iSum = iSum + iCnt;
            }
        }

        if(iSum == Head->Data)
        {
            printf("%d\t", Head->Data);
        }

        Head = Head->Next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    DisplayPerfect(First);

    return EXIT_SUCCESS;
}
