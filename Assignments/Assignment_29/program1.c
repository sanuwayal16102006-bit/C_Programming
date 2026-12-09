/*Accept N numbers from user and return frequency of even numbers.
Input: N: 6
     Elements : 85 66 3 80 93 88
Output: Result is 3
*/
#include<stdio.h>
#include<stdlib.h>

// Function to count even numbers
int CountEven(int Arr[], int iLength)
{
    int iCnt = 0;
    int iCount = 0;

    // Traverse the array
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        // Check whether element is even
        if(Arr[iCnt] % 2 == 0)
        {
            // Increase even number counter
            iCount++;
        }
    }

    // Return frequency of even numbers
    return iCount;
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

    // Call CountEven function
    iRet = CountEven(p, iSize);

    // Display frequency of even numbers
    printf("Result is %d\n", iRet);

    // Release allocated memory
    free(p);

    return 0;
}