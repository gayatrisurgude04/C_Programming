#include<stdio.h>

int WhiteSpace(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }    
        str++;
        WhiteSpace(str);
    }
    return iCount;
}
int main()
{
    int iValue = 0, iRet = 0;
    char arr[20];

    printf("Enter string:");
    scanf("%[^'\n']s",&arr);

    iRet = WhiteSpace(arr);

    printf("%d",iRet);

    return 0;
}
