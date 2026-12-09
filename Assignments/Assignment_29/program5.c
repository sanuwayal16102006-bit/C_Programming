/*Accept N numbers and another number NO from the user. Return the frequency of NO in the array.
Input: N: 6
       No: 66
     Elements : 85 66 11 80 93 88
Output: 2
*/
#include<stdio.h>
#include<stdlib.h>

// Function to calculate frequency of a given number
int Frequency(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;
    int iCount = 0;

    // Traverse the array
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        // Check whether current element equals iNo
        if(Arr[iCnt] == iNo)
        {
            iCount++;
        }
    }

    // Return frequency
    return iCount;
}

int main()
{
    int iSize = 0;
    int iNo = 0;
    int iRet = 0;
    int iCnt = 0;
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

    // Accept the number to search
    printf("Enter number to search: ");
    scanf("%d", &iNo);

    // Accept array elements
    printf("Enter %d elements:\n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &p[iCnt]);
    }

    // Call Frequency function
    iRet = Frequency(p, iSize, iNo);

    // Display result
    printf("Frequency of %d is %d\n", iNo, iRet);

    // Free allocated memory
    free(p);

    return 0;
}