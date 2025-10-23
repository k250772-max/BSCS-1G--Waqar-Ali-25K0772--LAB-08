#include <stdio.h>

int main() {
    int matrix[3][3] = {
        {12, 34, 56},
        {72, 4, 6},
        {90, 67, 12}
    };

    int i, j, row, col;
    int max = matrix[0][0];

    printf("\nThe entered 3x3 matrix is:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if (matrix[i][j] > max) {
                max = matrix[i][j];
                row = i + 1;
                col = j + 1;
            }
        }
    }

    printf("\nThe highest element is %d and it is on row %d and column %d\n", max, row, col);

    return 0;
}
