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

void DisplayPrime(PNODE head)
{
    int iCnt = 0;

    while(head != NULL)
    {
        int iSum = 0;
        for(iCnt = 2; iCnt <= (head -> Data); iCnt++)
        {
            if((head->Data) % iCnt == 0)
            {
                iSum = iSum + iCnt;
            }
        }
        if(iSum == head -> Data)
        {
            printf("%d\t",head -> Data);
        }
        head = head -> Next;
    }
}

int main()
{
    PNODE first = NULL;

    InsertFirst(&first,89);
    InsertFirst(&first,22);
    InsertFirst(&first,41);
    InsertFirst(&first,17);
    InsertFirst(&first,20);
    InsertFirst(&first,11);

    DisplayPrime(first);

    return EXIT_SUCCESS;
}