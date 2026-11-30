#include <stdio.h>
#include <stdlib.h>


/*
 * PSEUDOCODE
 * START
 *   Declare array arr[], size n, and variables i, j, temp
 *   Read n from the user
 *   FOR i = 0 to n-1
 *       Read arr[i]
 *   END FOR
 *   FOR i = 0 to n-2                  // number of passes
 *       FOR j = 0 to n-i-2            // compare adjacent elements
 *           IF arr[j] > arr[j+1] THEN
 *               swap arr[j] and arr[j+1] using temp
 *           END IF
 *       END FOR
 *   END FOR
 *   Print "Elements of array in sorted ascending order:"
 *   FOR i = 0 to n-1
 *       Print arr[i]
 *   END FOR
 * END
 */

int main()
{
    int arr[100], n, i, j, temp;

    printf("Input the size of array : ");
    scanf("%d", &n);

    printf("Input %d elements in the array :\n", n);
    for (i = 0; i < n; i++)
    {
        printf("element - %d : ", i);
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    printf("Elements of array in sorted ascending order: ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
