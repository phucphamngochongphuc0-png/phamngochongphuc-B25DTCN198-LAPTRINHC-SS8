#include <stdio.h>
int main() {
    int numbers[5] = {1, 2, 3, 4, 5}; 
    
    printf("Mang ban dau: [1, 2, 3, 4, 5]\n");
    
    for (int i = 0; i < 5; i++) {
        if (numbers[i] % 2 != 0) {
            numbers[i] = numbers[i] + 2; 
        } 
    	else {
            numbers[i] = numbers[i] + 3;
        }
    }
    printf("Mang sau khi thay doi:\n");
    printf("[");
    for (int i = 0; i < 5; i++) {
        printf("%d", numbers[i]);

        if (i < 4) {
            printf(", ");
        }
    }
    printf("]\n");
    
    return 0;
}