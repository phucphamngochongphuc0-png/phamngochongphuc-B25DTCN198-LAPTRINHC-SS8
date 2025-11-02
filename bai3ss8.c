#include<stdio.h>
#include<stdbool.h>
int main(){
	int array[10000] = {18, 67, 36, 69, 666};
	printf("Mang da cho: {18, 67, 36, 69, 666}\n");
	int foundEven = 0;
	for(int i = 0; i < 5; i++){
		if(array[i] % 2  == 0){
		printf("Tim thay so chan: %d(tai vi tri %d)",array[i], i);
		foundEven = 1;	
		}
	}
	if(foundEven == 0){
		printf("Mang khong chua bat ki so chan nao");
	}
		return 0;
	}