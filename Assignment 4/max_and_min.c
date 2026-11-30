#include <stdio.h>
#include <stdlib.h>

/*
 * PSEUDOCODE
 * START
 *   DECLARE n, i, arr[100], max, min
 *   READ n
 *   FOR i = 0 TO n-1
 *       READ arr[i]
 *   END FOR
 *   SET max = arr[0]
 *   SET min = arr[0]
 *   FOR i = 1 TO n-1
 *       IF arr[i] > max THEN
 *           max = arr[i]
 *       END IF
 *       IF arr[i] < min THEN
 *           min = arr[i]
 *       END IF
 *   END FOR
 *   PRINT max
 *   PRINT min
 * END
 */

#include <stdio.h>

int main() {
    int n, i;
    int arr[100];
    int max, min;

    /* READ n */
    printf("Input the number of elements to be stored in the array :");
    scanf("%d", &n);

    /* FOR i = 0 TO n-1: READ arr[i] */
    printf("Input %d elements in the array :\n", n);
    for (i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &arr[i]);
    }

    /* SET max = arr[0], min = arr[0] */
    max = min = arr[0];

    /* FOR i = 1 TO n-1: compare and update max/min */
    for (i = 1; i < n; i++) {
        if (arr[i] > max)
            max = arr[i];
        if (arr[i] < min)
            min = arr[i];
    }

    /* PRINT max, min */
    printf("Maximum element is : %d\n", max);
    printf("Minimum element is : %d\n", min);

    return 0;
}
