/*write a recursive program which accept string from user and count number of small characters.

    input: HELLoWOrlD
    output: 5
    
*/

#include<stdio.h>
#include<stdlib.h>

int Small(char *str)
{
    static int iCnt = 0;

    if(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            iCnt++;
        }

        str++;
        Small(str);
    }

    return iCnt;
}

int main()
{
    int iRet = 0;
    char arr[50];

    printf("Enter string: ");
    scanf("%s",arr);

    iRet = Small(arr);

    printf("Small characters: %d\n",iRet);

    return EXIT_SUCCESS;
}