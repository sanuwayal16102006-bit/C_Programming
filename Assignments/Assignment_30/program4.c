//Accept N numbers from the user and accept a starting point and ending point. Display all array elements that fall within the given range.
#include<stdio.h>
#include<stdlib.h>

// Function to display elements within the given range
void Range(int Arr[], int iLength, int iStart, int iEnd)
{
    int iCnt = 0;

    // Traverse the array
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        // Check whether element is within range
        if((Arr[iCnt] >= iStart) && (Arr[iCnt] <= iEnd))
        {
            printf("%d ", Arr[iCnt]);
        }
    }
}

int main()
{
    int iSize = 0;
    int iCnt = 0;
    int iValue1 = 0;
    int iValue2 = 0;
    int *p = NULL;

    // Accept number of elements
    printf("Enter number of elements: ");
    scanf("%d", &iSize);

    // Accept starting point
    printf("Enter the starting point: ");
    scanf("%d", &iValue1);

    // Accept ending point
    printf("Enter the ending point: ");
    scanf("%d", &iValue2);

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

    // Call Range function
    printf("Elements within the range are: ");
    Range(p, iSize, iValue1, iValue2);

    // Release allocated memory
    free(p);

    return 0;
}