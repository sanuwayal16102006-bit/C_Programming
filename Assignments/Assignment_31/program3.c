/*Accept N numbers from user and return the difference between largest and smalles nubmer.

Input:  N:  6
        Elements:  85  66 3  66  93  88
Output:  90(93-3)
*/
#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

int Difference(int Arr[], int iLength)
{
    int iCnt = 0;
    int iMax = 0;
    int iMin = 0;

    // Assume first element is maximum and minimum
    iMax = Arr[0];
    iMin = Arr[0];

    // Traverse the array
    for(iCnt = 1; iCnt < iLength; iCnt++)
    {
        // Check for maximum number
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }

        // Check for minimum number
        if(Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
        }
    }

    // Return difference between maximum and minimum
    return (iMax - iMin);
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

    // Call Difference function
    iRet = Difference(p, iSize);

    // Display difference
    printf("Difference is %d\n", iRet);

    // Release allocated memory
    free(p);

    return EXIT_SUCCESS;
}