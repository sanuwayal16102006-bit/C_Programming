//Accept N numbers from the user and return the product of all odd elements.
#include<stdio.h>
#include<stdlib.h>

// Function to calculate product of odd elements
int Product(int Arr[], int iLength)
{
    int iCnt = 0;
    int iProduct = 1;
    int iFound = 0;

    // Traverse the array
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        // Check whether element is odd
        if(Arr[iCnt] % 2 != 0)
        {
            iProduct = iProduct * Arr[iCnt];
            iFound = 1;
        }
    }

    // Return 0 if no odd element is found
    if(iFound == 0)
    {
        return 0;
    }

    // Return product of odd elements
    return iProduct;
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

    // Call Product function
    iRet = Product(p, iSize);

    // Display result
    printf("Product is %d\n", iRet);

    // Release allocated memory
    free(p);

    return 0;
}