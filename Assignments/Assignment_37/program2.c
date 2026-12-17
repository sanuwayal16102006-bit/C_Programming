/* Write a program which displays all elements which are prime from singly linear linked list. 

    int DisplayPrime( PNODE Head); 
    Input linked list : |11|->|20|->|17|->|41|->|22|->|89| 
    Output : 11 17 41 89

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

int DisplayPrime(PNODE Head)
{
    int iCnt = 0;
    BOOL bFlag = FALSE;

    while(Head != NULL)
    {
        bFlag = TRUE;

        if(Head->Data > 1)
        {
            for(iCnt = 2; iCnt <= Head->Data / 2; iCnt++)
            {
                if(Head->Data % iCnt == 0)
                {
                    bFlag = FALSE;
                    break;
                }
            }

            if(bFlag == TRUE)
            {
                printf("%d\t", Head->Data);
            }
        }

        Head = Head->Next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 89);
    InsertFirst(&First, 22);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    DisplayPrime(First);

    return EXIT_SUCCESS;
}
