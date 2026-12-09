/*Accept N numbers from user and return the largest number.

Input:  N:  6
        Elements:  85  66 3  66  93  88
Output:  93
*/
#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

int Maximum(int Arr[], int iLength)
{
    int iCnt = 0;
    int iMax = 0;

    // Assume first element is maximum
    iMax = Arr[0];

    // Traverse the array
    for(iCnt = 1; iCnt < iLength; iCnt++)
    {
        // Check whether current element is greater
        if(Arr[iCnt] > iMax)
        {
            // Update maximum number
            iMax = Arr[iCnt];
        }
    }

    // Return largest number
    return iMax;
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
    int *p = NULL;

    // Accept number of elements
    printf("Enter number of elements: ");
    scanf("%d", &iSize);

    // Allocate memory dynamically
    p = (int *)malloc(iSize * sizeof(int));

    // Check memory allocation
    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    // Accept array elements
    printf("Enter %d elements:\n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d: ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    // Call Maximum function
    iRet = Maximum(p, iSize);

    // Display largest number
    printf("Largest Number is %d\n", iRet);

    // Release allocated memory
    free(p);

    return EXIT_SUCCESS;
}