/*write a recursive wprogram which display below pattern.

  input:  6
  output: a  b  c  d  e  f
  
*/

#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static char ch = 'a';

    if(iNo > 0)
    {
        printf("%c\t",ch);
        ch++;
        Display(iNo - 1);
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