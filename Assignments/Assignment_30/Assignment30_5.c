#include<stdio.h>
#include<stdlib.h>

int Product(int Arr[],int iLength,int iNo)
{
    int iCount = 0,iMul = 1;

    for(iCount = 0; iCount < iLength; iCount++)
    {
        if((Arr[iCount] % 2) != 0)
        {
            iMul = iMul * Arr[iCount];
        }
    }
    if(iMul < 0)
    {
        return iMul;  
    }
    else
    {
        return 0;
    }
}

int main()
{
    int iSize = 0, iCnt = 0, iValue = 0,iRet = 0;
    int *p = NULL;
    

    printf("Enter number of elements: ");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate the memory");
        return -1;
    }

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d: ",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    iRet = Product(p,iSize,iValue);

    printf("Product is: %d",iRet);

    free(p);

    return 0 ;
}