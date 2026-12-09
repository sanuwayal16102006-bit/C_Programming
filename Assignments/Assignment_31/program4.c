/*Accept N numbers from user and display all such numbers which contains 3 digits in them.
Input:  N:  6
        Elements:  8225  665  3  76  953  858
Output:  665 953 858
*/
#include<stdio.h>
#include<stdlib.h>

void Digits(int Arr[], int iLength)
{
    int iCnt = 0;
    int iNo = 0;
    int iDigit = 0;

    // Traverse the array
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        // Copy current array element
        iNo = Arr[iCnt];

        // Initialize digit count
        iDigit = 0;

        // Count number of digits
        while(iNo != 0)
        {
            iDigit++;
            iNo = iNo / 10;
        }

        // Check whether number contains 3 digits
        if(iDigit == 3)
        {
            // Display the element
            printf("%d ", Arr[iCnt]);
        }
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

    // Call Digits function
    Digits(p, iSize);

    // Release allocated memory
    free(p);

    return EXIT_SUCCESS;
}