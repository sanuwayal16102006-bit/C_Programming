/*write a layout of each program which display below pattern

   Input: 5
   Output: *  *  *  *  *

*/

#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    if(iNo > 0)
    {
        printf("*\t");
        iNo--;
        Display(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number: ");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}

/*
#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{

    while (iNo > 0)
    {
        printf("*\t");
        iNo--;
    }
}

int main()
{
    int iVlaue = 0;

    printf("enter number :");
    scanf("%d",&iVlaue);

    Display(iVlaue);

    return EXIT_SUCCESS;
}
*/
