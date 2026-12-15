#include<stdio.h>

void Display(int iNo)
{
    static int iCnt = 1;
    static int iNumber = 1;

    if(iCnt == 1)
    {
        iNumber = iNo;
    }

    if(iCnt <= iNo)
    {
        printf("%d\t*\t",iNumber);
        iCnt++;
        iNumber--;
        Display(iNo);
    }
    
}
int main()
{
    int iValue = 0;

    printf("Enter number:");
    scanf("%d",&iValue);

    Display(iValue);

    return 0;
}
