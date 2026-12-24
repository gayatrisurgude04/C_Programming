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

void Reverse(PNODE head)
{
    int iNo = 0;

    while(head != NULL)
    {
        while((head -> Data) != 0)
        {
            iNo = head -> Data % 10;
            printf("%d",iNo);
            head -> Data = (head -> Data) / 10; 
        }
        head = head -> Next;
        printf("\t");
    }
  
}

int main()
{
    PNODE first = NULL;

    InsertFirst(&first,89);
    InsertFirst(&first,6);
    InsertFirst(&first,41);
    InsertFirst(&first,17);
    InsertFirst(&first,28);
    InsertFirst(&first,11);

    Reverse(first);

    return EXIT_SUCCESS;
}
