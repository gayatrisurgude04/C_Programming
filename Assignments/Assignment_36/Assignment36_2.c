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

BOOL SearchLastOcc(PNODE head,int no)
{
    int iCnt = 0;
    int iOcc = 0;

    while(head != NULL)
    {
        iCnt++;
        if(head -> Data == no)
        {
            iOcc = iCnt;
        }
        head = head -> Next;
    }
    return iOcc;
}

int main()
{
    PNODE first = NULL;
    BOOL bRet = FALSE;

    InsertFirst(&first,70);
    InsertFirst(&first,30);
    InsertFirst(&first,50);
    InsertFirst(&first,40);
    InsertFirst(&first,30);
    InsertFirst(&first,20);
    InsertFirst(&first,10);

    bRet = SearchLastOcc(first,30);

    printf("Last occurence of 30 is: %d",bRet);

    return EXIT_SUCCESS;
}