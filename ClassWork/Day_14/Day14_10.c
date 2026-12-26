#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[],int iLength)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        printf("%d\n",*(Arr+iCnt));
    }
}

int main()
{
    int brr[5] = {11,21,30,111,121};

    Display(brr,5);  

    return EXIT_SUCCESS;
}