//Accept N numbers from the user and accept another number NO. Return the index of the last occurrence of NO in the array.
#include<stdio.h>
#include<stdlib.h>

// Function to find last occurrence
int LastOcc(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;
    int iIndex = -1;

    // Traverse the complete array
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        // Check whether element matches iNo
        if(Arr[iCnt] == iNo)
        {
            // Store the latest matching index
            iIndex = iCnt;
        }
    }

    // Return last occurrence index
    return iIndex;
}

int main()
{
    int iSize = 0;
    int iCnt = 0;
    int iValue = 0;
    int iRet = 0;
    int *p = NULL;

    // Accept number of elements
    printf("Enter number of elements: ");
    scanf("%d", &iSize);

    // Accept number to search
    printf("Enter the number: ");
    scanf("%d", &iValue);

    // Allocate dynamic memory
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

    // Call LastOcc function
    iRet = LastOcc(p, iSize, iValue);

    // Display result
    if(iRet == -1)
    {
        printf("There is no such number\n");
    }
    else
    {
        printf("Last occurrence of number is %d\n", iRet);
    }

    // Release allocated memory
    free(p);

    return 0;
}