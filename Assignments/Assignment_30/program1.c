/*
Accept N numbers from the user and accept another number NO. Check whether NO is present in the array or not.
*/
#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

// Function to check whether number is present
BOOL Check(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;

    // Traverse the array
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        // Check whether element matches iNo
        if(Arr[iCnt] == iNo)
        {
            return TRUE;
        }
    }

    // Return FALSE if number is not found
    return FALSE;
}

int main()
{
    int iSize = 0;
    int iCnt = 0;
    int iValue = 0;
    int *p = NULL;
    BOOL bRet = FALSE;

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

    // Call Check function
    bRet = Check(p, iSize, iValue);

    // Display result
    if(bRet == TRUE)
    {
        printf("Number is present\n");
    }
    else
    {
        printf("Number is not present\n");
    }

    // Release allocated memory
    free(p);

    return 0;
}