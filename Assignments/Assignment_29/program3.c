/*Accept N numbers from the user and check whether the number 11 is present in the array or not.
Input: N: 6
     Elements : 85 66 11 80 93 88
Output: 11 is present
*/
#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

// Function to check whether 11 is present
BOOL Check(int Arr[], int iLength)
{
    int iCnt = 0;

    // Traverse the array
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        // Check whether element is 11
        if(Arr[iCnt] == 11)
        {
            return TRUE;
        }
    }

    // If 11 is not found
    return FALSE;
}

int main()
{
    int iSize = 0;
    int iCnt = 0;
    BOOL bRet = FALSE;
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

    // Call Check function
    bRet = Check(p, iSize);

    // Display result
    if(bRet == TRUE)
    {
        printf("11 is present\n");
    }
    else
    {
        printf("11 is absent\n");
    }

    // Free allocated memory
    free(p);

    return 0;
}