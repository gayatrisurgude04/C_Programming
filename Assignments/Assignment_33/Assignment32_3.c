#include<stdio.h>

void Display()
{
    static int iNo = 1;
    static int iValue = 5;

    if(iNo <= 5)
    {
        printf("%d\t",iValue);
        iNo++;
        iValue--;
        Display();
    }
    
}
int main()
{
    Display();

    return 0;
}