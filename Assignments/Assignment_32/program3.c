/*write a recersive program which display below pattern.

  Output: 5  4  3  2  1
  
*/
#include<stdlib.h>
#include<stdio.h>

void Display()
{
    static int iCnt = 5;

    if(iCnt >= 1)
    {
        printf("%d\t", iCnt);
        iCnt--;
        Display();
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}