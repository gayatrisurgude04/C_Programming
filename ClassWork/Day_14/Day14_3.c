#include<stdio.h>
#include<stdlib.h>

void Display(int ptr[])
{
   printf("%d\n",*ptr);
   ptr++;

   printf("%d\n",*ptr);
   ptr++;
   
   printf("%d\n",*ptr);
   ptr++;


}

int main()
{
    int arr[5] = {11,21,30,40,45};

    Display(arr);  //Display(100)

    return EXIT_SUCCESS;
}