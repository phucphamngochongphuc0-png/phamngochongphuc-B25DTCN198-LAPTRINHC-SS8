#include <stdio.h>
int main() {
 
    int numbers[5] = {45, 12, 88, 5, 60}; 
    int max = numbers[0]; 
    int min = numbers[0]; 
    printf("\tMang da cho: {45, 12, 88, 5, 60}\n");

    for (int i = 1; i < 5; i++) {

        if (numbers[i] > max) {
            max = numbers[i]; 
        }
        if (numbers[i] < min) {
            min = numbers[i]; 
        }
    }

    printf("Phan tu lon nhat (MAX) trong mang la: %d\n", max);
    printf("Phan tu nho nhat (MIN) trong mang la: %d\n", min);
    printf("---------------------------------------------\n");

    return 0;
}