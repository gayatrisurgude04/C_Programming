#include<stdio.h>

int Max(int iNo)
{
    static int iLarge = 0,iDigit = 0;

    if(iNo > 0)
    {
        iDigit = iNo % 10;
        if(iLarge < iDigit)
        {
            iLarge = iDigit;
        }
        iNo = iNo / 10;
        Max(iNo);
    }
    return iLarge;
}
int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number:");
    scanf("%d",&iValue);

    iRet = Max(iValue);

    printf("%d",iRet);

    return 0;
}