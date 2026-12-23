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

void InsertFirst(PPNODE head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> Data = no;
    newn -> Next = NULL;

    if(*head == NULL)
    {
        *head = newn;
    }
    else
    {
        newn -> Next = *head;
        (*head) = newn;
    }
}

BOOL Minimum(PNODE head)
{
    int iMin = 0;

    iMin = head -> Data;
    while(head != NULL)
    {
        if((head -> Data) < iMin)
        {
            iMin = head -> Data;
        }
        head = head -> Next;
    }
    return iMin;
}

int main()
{
    PNODE first = NULL;
    BOOL bRet = FALSE;

    InsertFirst(&first,640);
    InsertFirst(&first,240);
    InsertFirst(&first,20);
    InsertFirst(&first,230);
    InsertFirst(&first,110);

    bRet = Minimum(first);

    printf("Minimum number is: %d",bRet);

    return EXIT_SUCCESS;
}