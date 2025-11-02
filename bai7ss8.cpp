#include <stdio.h>
int main() {
    int n; 
    
    printf("Nhap so phan tu cua mang (N, toi da 100): ");
    
    if (scanf("%d", &n) != 1 || n <= 0 || n > 100) { 
        printf("Loi: Kich thuoc mang khong hop le.\n");
        return 1;
    }
    int array[n]; 

    for (int i = 0; i < n; i++) {    
        do {
            printf("Nhap phan tu thu %d: ", i + 1); 
            if (scanf("%d", &array[i]) != 1) {
                printf("Loi nhap lieu. Vui long nhap so nguyen.\n");
                while (getchar() != '\n'); 
                continue; 
            }
        
            if (array[i] % 2 != 0) {
                break; 
            } else {

                printf("=> LOI: Phan tu phai la SO LE. Vui long nhap lai!\n");
            }
            
        } while (1);
    }

    printf("\n--- MANG CHI CHUA SO LE DA NHAP LA ---\n");
    printf("{");
    for (int i = 0; i < n; i++) {
        printf("%d", array[i]);
        if (i < n - 1) {
            printf(", ");
        }
    }
    printf("}\n");
    return 0;
}