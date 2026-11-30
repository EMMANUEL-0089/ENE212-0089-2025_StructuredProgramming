#include <stdio.h>
#include <stdlib.h>

/*
 * PSEUDOCODE
 * START
 *   DECLARE n, i, arr[100]
 *   DISPLAY prompt for number of elements
 *   READ n
 *   FOR i = 0 TO n - 1
 *       READ arr[i]
 *   END FOR
 *   DISPLAY the array in original order (loop 0 TO n - 1)
 *   DISPLAY the array in reverse order (loop n - 1 DOWN TO 0)
 * END
 */
int main()
{
    int n, i;
    int arr[100];

    printf("Input the number of elements to store in the array: ");
    scanf("%d", &n);

    printf("Input %d number of elements in the array:\n", n);
    for (i = 0; i < n; i++)
    {
        printf("element - %d : ", i);
        scanf("%d", &arr[i]);
    }

    printf("\nThe values store into the array are : ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\nThe values store into the array in reverse are : ");
    for (i = n - 1; i >= 0; i--)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");
    return 0;
}
