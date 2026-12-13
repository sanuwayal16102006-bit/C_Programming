/* Write a recursive program which accept number from user and return its factorial. 

    Input : 5 
    Output : 120

*/

#include<stdlib.h>
#include<stdio.h>

int Fact(int iNo)
{
    static int iFact = 1;

    if(iNo > 0)
    {
        iFact = iFact * iNo;
        iNo--;
        Fact(iNo);
    }

    return iFact;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d",&iValue);

    iRet = Fact(iValue);

    printf("%d\n",iRet);

    return 0;
}
