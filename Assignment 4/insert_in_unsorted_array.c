#include <stdio.h>
#include <stdlib.h>

/*
 * Insert a value into an unsorted array at a given position (1-based).
 *
 * PSEUDOCODE:
 *   1. Read n (size of the array)
 *   2. Read n elements into arr[]
 *   3. Read the value to insert (val) and the position (pos)
 *   4. Print the current list
 *   5. FOR i = n DOWN TO pos + 1:
 *          arr[i - 1] = arr[i - 2]      // shift elements one step right
 *   6. arr[pos - 1] = val                // place the new value
 *   7. n = n + 1                         // array grew by one element
 *   8. Print the new list
 */

#include <stdio.h>

#define MAX 100

int main(void)
{
    int arr[MAX];
    int n, i, val, pos;

    /* Step 1: size of the array */
    printf("Input the size of array : ");
    scanf("%d", &n);

    /* Step 2: read the elements */
    printf("Input %d elements in the array in ascending order:\n", n);
    for (i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &arr[i]);
    }

    /* Step 3: value and position to insert */
    printf("Input the value to be inserted : ");
    scanf("%d", &val);
    printf("Input the Position, where the value is to be inserted :");
    scanf("%d", &pos);

    /* Validate: position must be 1..n+1 and there must be room */
    if (pos < 1 || pos > n + 1 || n >= MAX) {
        printf("Invalid position.\n");
        return 1;
    }

    /* Step 4: print the current list */
    printf("The current list of the array : ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    /* Step 5: shift elements right to make room */
    for (i = n; i >= pos; i--)
        arr[i] = arr[i - 1];

    /* Step 6: insert the new value */
    arr[pos - 1] = val;

    /* Step 7: array size increases */
    n++;

    /* Step 8: print the new list */
    printf("After Insert the element the new list is : ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    return 0;
}
