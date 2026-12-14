/*Write a recursive program which accept string from user and count white spaces.

    input: HE llo WOr ID
    Output: 3
    
*/

#include<stdio.h>
#include<stdlib.h>

int WhiteSpace(char *str)
{
    static int iCnt = 0;

    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCnt++;
        }

        str++;
        WhiteSpace(str);
    }

    return iCnt;
}

int main()
{
    int iRet = 0;
    char arr[50];

    printf("Enter string: ");
    scanf("%[^\n]",arr);

    iRet = WhiteSpace(arr);

    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}