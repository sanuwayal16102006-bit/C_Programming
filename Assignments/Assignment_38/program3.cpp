/*Write a program which display product of all digits of all element from singly linear linked list. (Don’t consider 0) 
 
    void DisplayProduct( PNODE Head); 
    Input linked list : |11|->|20|->|32|->|41| 
    Output : 1 2 6 4 

*/

#include<iostream>
#include<stdlib.h>
using namespace std;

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

    newn -> Next = NULL;
    newn -> Data = no;

    if(*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn -> Next = *Head;
        *Head = newn;
    }
}

void DisplayProduct(PNODE Head)
{
    int iNo = 0;
    int iDigit = 0;
    int iProduct = 1;

    while(Head != NULL)
    {
        iNo = Head -> Data;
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

        cout<<iProduct<<"\t";

        Head = Head -> Next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 41);
    InsertFirst(&First, 32);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    DisplayProduct(First);

    return 0;
}
