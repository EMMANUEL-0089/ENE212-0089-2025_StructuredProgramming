#include <stdio.h>
#include <stdlib.h>

/*
PSEUDOCODE:
1. START
2. READ number of elements, n
3. DECLARE an array arr of size n
4. FOR i from 0 to n - 1:
       READ arr[i]
5. PRINT "The unique elements found in the array are: "
6. FOR i from 0 to n - 1:
       SET count = 0
       FOR j from 0 to n - 1:
           IF arr[i] == arr[j] THEN
               INCREMENT count
       IF count == 1 THEN
           PRINT arr[i]
7. END
*/

int main() {
    int n, i, j, count;

    printf("Print all unique elements of an array:\n");
    printf("Input the number of elements to be stored in the array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Input %d elements in the array :\n", n);
    for (i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &arr[i]);
    }

    printf("The unique elements found in the array are: ");
    for (i = 0; i < n; i++) {
        count = 0;

        // Compare the current element with every element in the array
        for (j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }

        // If the element appears only once, it is unique
        if (count == 1) {
            printf("%d ", arr[i]);
        }
    }
    printf("\n");

    return 0;
}
