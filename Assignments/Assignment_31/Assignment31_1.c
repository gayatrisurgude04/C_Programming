#include<stdio.h>
#include<stdlib.h>

int Maximum(int Arr[],int iLength)
{
    int iCount = 0, iLarge = 0;

    for(iCount = 0; iCount < iLength; iCount++)
    {
        if(Arr[iCount] > iLarge)
        {
            iLarge = Arr[iCount];
        }
    }

    return iLarge;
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

    iRet = Maximum(p,iSize);

    printf("Largest number is: %d",iRet);

    free(p);

    return 0;
}
