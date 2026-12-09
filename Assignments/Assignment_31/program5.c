/*Accept N numbers from user and display summultion of digits of each numbers.
Input:  N:  6
        Elements:  8225 665 3 76 953 858
Output:  17 17 3 13 17 21
*/
#include<stdio.h>
#include<stdlib.h>

// Function to calculate sum of digits of each number
void DigitsSum(int Arr[], int iLength)
{
    int iCnt = 0;
    int iNo = 0;
    int iDigit = 0;
    int iSum = 0;

    // Traverse the array
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        // Copy current array element
        iNo = Arr[iCnt];

        // Initialize sum to zero
        iSum = 0;

        // Calculate sum of digits
        while(iNo != 0)
        {
            // Extract last digit
            iDigit = iNo % 10;

            // Add digit to sum
            iSum = iSum + iDigit;

            // Remove last digit
            iNo = iNo / 10;
        }

        // Display sum of digits
        printf("%d ", iSum);
    }
}

int main()
{
    int iSize = 0, iCnt = 0;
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

    // Call DigitsSum function
    printf("Sum of digits: ");
    DigitsSum(p, iSize);

    // Release allocated memory
    free(p);

    return EXIT_SUCCESS;
}