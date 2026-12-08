#include<stdio.h>
#include<stdlib.h>

int LastOcc(int Arr[],int iLength,int iNo)
{
    int iCount = 0,iTemp = -1;

    for(iCount = 0; iCount < iLength; iCount++)
    {
        if(Arr[iCount] == iNo)
        {
            iTemp = iCount;
        }
    }
    return iTemp;  
}

int main()
{
    int iSize = 0, iCnt = 0, iValue = 0,iRet = 0;
    int *p = NULL;
    

    printf("Enter number of elements: ");
    scanf("%d",&iSize);

    printf("Enter the number:");
    scanf("%d",&iValue);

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

    iRet = LastOcc(p,iSize,iValue);

    if(iRet == -1)
    {
        printf("Number is not present");
    }
    else
    {
        printf("Last occurence of number is %d",iRet);
    }

    free(p);

    return 0 ;
}