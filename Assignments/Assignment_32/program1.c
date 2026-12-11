/*Write a recursive program which display below pattern.
    
    Output : *  *  *  *  *     

*/

#include<stdlib.h>
#include<stdio.h>

void Display()
{
    static int iCnt = 1;

    if(iCnt <= 5)
    {
        printf("*\t");
        iCnt++;
        Display();
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}