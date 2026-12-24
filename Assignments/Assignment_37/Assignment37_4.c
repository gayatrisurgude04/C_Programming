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

BOOL SecMaximum(PNODE head)
{
    int iMax = 0;
    int iSecMax = 0;

    while(head != NULL)
    {
        if((head -> Data) > iMax)
        {
            iMax = head -> Data;
        }
        if(iMax != head->Data && (head->Data) > iSecMax)
        {
            iSecMax = head -> Data;
        }
        head = head -> Next;
    }
    return iSecMax;
}

int main()
{
    PNODE first = NULL;
    BOOL bRet = FALSE;

    InsertFirst(&first,240);
    InsertFirst(&first,320);
    InsertFirst(&first,230);
    InsertFirst(&first,110);

    bRet = SecMaximum(first);

    printf("Second maximum number is: %d",bRet);

    return EXIT_SUCCESS;
}