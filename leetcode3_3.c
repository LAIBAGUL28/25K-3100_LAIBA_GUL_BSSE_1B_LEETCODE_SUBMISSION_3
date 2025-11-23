#include <stdio.h>

// leetcode 3 q3
void rotate(int matrix[][10], int n) {
    int i, j;

    // Transpose 
    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            int temp = matrix[i][j];
            matrix[i][j] = matrix[j][i];
            matrix[j][i] = temp;
        }
    }

    // Reverse each row
    for (i = 0; i < n; i++) {
        int left = 0, right = n - 1;
        while (left < right) {
            int temp = matrix[i][left];
            matrix[i][left] = matrix[i][right];
            matrix[i][right] = temp;
            left++;
            right--;
        }
    }
}

int main() {
    int n = 3;
    int matrix[10][10] = {
        {1, 29, 3},
        {4, 5, 67},
        {98, 8, 9}
    };
	int i, j;
    rotate(matrix, n);

    // Print OUTPUT
    printf("MODIFIED  Matrix:\n");
    for ( i = 0; i < n; i++) {
        for ( j = 0; j < n; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}

