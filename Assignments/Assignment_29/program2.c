/*AAccept N numbers from the user and return the difference between the frequency of even and odd numbers.
Input: N: 7
     Elements : 85 66 3 80 93 88 90
Output: 1 (4 - 3)
*/
#include<stdio.h>
#include<stdlib.h>

// Function to calculate difference between even and odd frequency
int Frequency(int Arr[], int iLength)
{
    int iCnt = 0;
    int iEven = 0;
    int iOdd = 0;

    // Traverse the array
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        // Check whether number is even
        if(Arr[iCnt] % 2 == 0)
        {
            iEven++;
        }
        else
        {
            // Count odd numbers
            iOdd++;
        }
    }

    // Return difference between even and odd frequency
    return (iEven - iOdd);
}

int main()
{
    int iSize = 0;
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

    // Accept array elements
    printf("Enter %d elements:\n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &p[iCnt]);
    }

    // Call Frequency function
    iRet = Frequency(p, iSize);

    // Display result
    printf("Result is %d\n", iRet);

    // Free allocated memory
    free(p);

    return 0;
}