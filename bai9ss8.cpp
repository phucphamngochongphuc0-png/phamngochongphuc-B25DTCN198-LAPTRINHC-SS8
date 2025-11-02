#include <stdio.h>
int main() {
    int rows = 9; 
    int cols = 9;
    
    int matrix[9][9];
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            matrix[i][j] = j + 1; 
        }
    }
    printf("\nCac phan tu cua mang nam tren duong bien la :\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
    
            if (i == 0 || i == rows - 1 || j == 0 || j == cols - 1) {
                printf("%d", matrix[i][j]); 
            } else {
                printf(" "); 
            }
        }
        printf("\n"); 
    }

    return 0;
}