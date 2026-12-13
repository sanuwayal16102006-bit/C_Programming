/* Write a recursive program which accept number from user and Display below

  input ; 5
  output: 5  *  4  *  3  *  2  *  1  *
  
*/


#include<stdlib.h>
#include<stdio.h>

void Display(int iNo)
{
    if(iNo >= 1)
    {
        printf("%d\t*\t",iNo);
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
