#include <stdio.h>
#include <stdlib.h>

int main() {
    int *ptr, n, new_n, i;

    printf("Enter initial number of elements: ");
    scanf("%d", &n);

    ptr = (int*) malloc(n * sizeof(int));
    if (ptr == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &ptr[i]);
    }

    printf("Enter new size: ");
    scanf("%d", &new_n);

    ptr = (int*) realloc(ptr, new_n * sizeof(int));
    if (ptr == NULL) 
{
        printf("Memory reallocation failed.\n");
        return 1;
    }

    if (new_n > n)
 {
        printf("Enter %d additional elements:\n", new_n - n);
        for (i = n; i < new_n; i++) {
            scanf("%d", &ptr[i]);
        }
    }

    printf("Updated elements are:\n");
    for (i = 0; i < new_n; i++)
 {
        printf("%d ", ptr[i]);
    }

    free(ptr);
    return 0;
}
output:
Enter initial number of elements: 3
Enter 3 elements:
10
20
30
Enter new size: 5
Enter 2 additional elements:
40
50
Updated elements are:
10 20 30 40 50

