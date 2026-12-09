#include<stdio.h>
#include<stdlib.h>

int Difference(int Arr[],int iLength)
{
    int iCount = 0, iLarge = 0, iSmall = Arr[iLength -1];

    for(iCount = 0; iCount < iLength; iCount++)
    {
        if(Arr[iCount] > iLarge)
        {
            iLarge = Arr[iCount];
        }
         if(Arr[iCount] < iSmall)
        {
            iSmall = Arr[iCount];
        }
    }

    return iLarge - iSmall;
}

int main()
{
    int iSize = 0, iRet = 0,iCnt = 0,iValue = 0;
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

    iRet = Difference(p,iSize);

    printf("Difference is: %d",iRet);

    free(p);

    return 0;
}