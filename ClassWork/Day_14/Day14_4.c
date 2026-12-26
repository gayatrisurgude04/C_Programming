#include<stdio.h>
#include<stdlib.h>

void Display(int ptr[])
{
    printf("%d\n",ptr[0]);
    printf("%d\n",ptr[1]);
    printf("%d\n",ptr[2]);
    printf("%d\n",ptr[3]);
    printf("%d\n",ptr[4]);
}

int main()
{
    int arr[5] = {11,21,30,40,45};

    Display(arr);  //Display(100)

    return EXIT_SUCCESS;
}