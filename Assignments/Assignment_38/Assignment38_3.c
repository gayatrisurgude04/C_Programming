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

void DisplayProduct(PNODE head)
{
    int iNo = 0;

    while(head != NULL)
    {
        int iMul = 1;

        while((head -> Data) != 0)
        {
            iNo = head -> Data % 10;
            if(iNo != 0)
            {
                iMul = iMul * iNo;
            }
            head -> Data = (head -> Data) / 10; 
        }
        printf("%d\t",iMul);
        head = head -> Next;
    }
  
}

int main()
{
    PNODE first = NULL;

    InsertFirst(&first,41);
    InsertFirst(&first,32);
    InsertFirst(&first,20);
    InsertFirst(&first,11);

    DisplayProduct(first);

    return EXIT_SUCCESS;
}