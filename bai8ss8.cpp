#include <stdio.h>
int main() {
    int rows; 
    int cols; 
    
    printf("Nhap so hang (rows, toi da 10): ");
    if (scanf("%d", &rows) != 1 || rows <= 0 || rows > 10) {
        printf("Loi: So hang khong hop le.\n");
        return 1;
    }
    
    printf("Nhap so cot (cols, toi da 10): ");
    if (scanf("%d", &cols) != 1 || cols <= 0 || cols > 10) {
        printf("Loi: So cot khong hop le.\n");
        return 1;
    }

    int matrix[rows][cols]; 

    printf("\n--- TIEN HANH NHAP TUNG PHAN TU CUA MA TRAN ---\n");
    )
    for (int i = 0; i < rows; i++) { 
      
        for (int j = 0; j < cols; j++) { 
            printf("Nhap phan tu A[%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }

    printf("\n--- MA TRAN BAN VUA NHAP LA (%d x %d) ---\n", rows, cols);
    for (int i = 0; i < rows; i++) { 

        for (int j = 0; j < cols; j++) { 
            printf("%5d", matrix[i][j]); 
        }
        printf("\n"); 
    }
    return 0;
}