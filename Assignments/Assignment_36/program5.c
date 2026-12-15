/*Write a recursive program which accept number from user and returns its reverse number.

    input: 523
    output: 325
    
*/

#include<stdlib.h>
#include<stdio.h>

int Reverse(int iNo)
{
    static int iRev = 0;

    if(iNo != 0)
    {
        iRev = (iRev * 10) + (iNo % 10);
        iNo = iNo / 10;
        Reverse(iNo);
    }
    return iRev;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number :");
    scanf("%d", &iValue);

    iRet = Reverse(iValue);

    printf("Reverse number is : %d\n", iRet);

    return EXIT_SUCCESS;
}