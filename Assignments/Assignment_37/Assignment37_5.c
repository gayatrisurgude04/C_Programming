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

void SumDigit(PNODE head)
{
    int iNo = 0;

    while(head != NULL)
    {
        int  iSum = 0;
        while((head -> Data) != 0)
        {
            iNo = head -> Data % 10;
            iSum = iSum + iNo;
            head -> Data = (head -> Data) / 10; 
        }
        head = head -> Next;
        printf("%d\t",iSum);
    }
  
}

int main()
{
    PNODE first = NULL;

    InsertFirst(&first,640);
    InsertFirst(&first,240);
    InsertFirst(&first,20);
    InsertFirst(&first,230);
    InsertFirst(&first,110);

    SumDigit(first);

    return EXIT_SUCCESS;
}