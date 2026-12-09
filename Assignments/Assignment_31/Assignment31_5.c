#include<stdio.h>
#include<stdlib.h>

void DigitsSum(int Arr[],int iLength)
{
    int iCount = 0, iNumber = 0, iSum = 0,iDigit = 0;

    for(iCount = 0; iCount < iLength; iCount++)
    {
       iNumber = Arr[iCount];

       while(iNumber != 0)
       {
            iDigit = iNumber % 10;
            iSum = iSum + iDigit;
            iNumber = iNumber / 10;
       }

       printf("%d\t",iSum);

       iSum = 0;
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

    DigitsSum(p,iSize);

    free(p);

    return 0;
}