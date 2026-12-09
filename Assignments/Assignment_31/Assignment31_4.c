#include<stdio.h>
#include<stdlib.h>

void Digits(int Arr[],int iLength)
{
    int iCount = 0, iNumber = 0,iCountN = 0;

    for(iCount = 0; iCount < iLength; iCount++)
    {
       iNumber = Arr[iCount];

       while(iNumber != 0)
       {
            iCountN++;
            iNumber = iNumber / 10;
       }

       if(iCountN == 3)
       {
            printf("%d\n",Arr[iCount]);
       }

       iCountN = 0;
       
    }
}

int main()
{
    int iSize = 0,iCnt = 0,iValue = 0;
    int *p = NULL;

    printf("Enter number of elements:");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d element:\n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt ++)
    {
        printf("Enter element %d: ",iCnt + 1);
        scanf("%d",&p[iCnt]);
    }

    Digits(p,iSize);

    free(p);

    return 0;
}