#include <stdio.h>

void gridPointerOperations() {
    int grid[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };

    int *ptr = &grid[0][0];

    printf(" Grid Pointer Operations \n");
    printf("1. *(ptr + 5): %d\n", *(ptr + 5));
    printf("2. *(ptr + 10): %d\n", *(ptr + 10));
    printf("3. *(ptr + 3): %d\n", *(ptr + 3));

    int *row2 = &grid[1][0];
    printf("4. *row2: %d\n", *row2);
    printf("5. row2[2]: %d\n", row2[2]);
    printf("6. row2[-1]: %d\n", row2[-1]);

    printf("7. Numbers divisible by 3: ");
    int i;
    for ( i = 0; i < 12; i++) {
        if (*(ptr + i) % 3 == 0)
            printf("%d ", *(ptr + i));
    }
    printf("\n");

    printf("8. Last element (*(*(grid + 2) + 3)): %d\n", *(*(grid + 2) + 3));
}

int main() {
    gridPointerOperations();
    return 0;
}

