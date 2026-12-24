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

BOOL AdditionEven(PNODE head)
{
    int iCnt = 0;
    int iSum = 0;

    while(head != NULL)
    {
        if((head->Data) % 2 == 0)
        {
            iSum = iSum + head->Data;
        }
        head = head -> Next;
    }
    return iSum;
}

int main()
{
    PNODE first = NULL;
    BOOL bRet = FALSE;

    InsertFirst(&first,41);
    InsertFirst(&first,32);
    InsertFirst(&first,20);
    InsertFirst(&first,11);

    bRet = AdditionEven(first);

    printf("Addition is: %d",bRet);

    return EXIT_SUCCESS;
}