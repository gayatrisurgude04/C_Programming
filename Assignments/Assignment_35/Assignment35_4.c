#include<stdio.h>

int Min(int iNo)
{
    static int iLarge = 9,iDigit = 0;

    if(iNo > 0)
    {
        iDigit = iNo % 10;
        if(iLarge > iDigit)
        {
            iLarge = iDigit;
        }
        iNo = iNo / 10;
        Min(iNo);
    }
    return iLarge;
}
int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number:");
    scanf("%d",&iValue);

    iRet = Min(iValue);

    printf("%d",iRet);

    return 0;
}