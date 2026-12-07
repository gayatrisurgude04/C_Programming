#include<stdio.h>
#include<stdlib.h>

int Frequency(int Arr[], int iLength)
{
    int iCountEven = 0,iCountOdd = 0,iCount = 0;

    for(iCount = 0; iCount < iLength;iCount++)
    {
        if((Arr[iCount] % 2) == 0)
        {
            iCountEven++;
        }
        if((Arr[iCount] % 2) != 0)
        {
            iCountOdd++;
        }
    }
    return iCountEven - iCountOdd;
}

int main()
{
    int iSize = 0 ,iRet = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter the number of elements: ");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate the memory");
        return -1;
    }

    printf("Enter %d elements:\n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d : ",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    iRet = Frequency(p , iSize);

    printf("%d",iRet);

    free(p);

    return 0;
}