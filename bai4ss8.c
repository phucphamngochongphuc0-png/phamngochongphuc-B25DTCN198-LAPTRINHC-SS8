#include<stdio.h>

int main(){
	int n[10000] = {};
	printf("nhap vao so phan tu cua mang: ");
	if(scanf("%d", &n) !=1 || n <=0 || n >100){
		printf(" loi kich thuoc mang phai la so nguyen duong va nho hon hoac bang 100.\n");
		return 1;
	}
	int array[n];
	
	for(int i =0; i < n; i ++){
		printf("nhap phan tu thu %d", i + 1);
		scanf("%d", &array[i]);
	}
	printf("Mang da nhap la: ");
	printf("{");
	for(int i = 0; i < n; i++){
		 printf("%D", &array[i]);
		 if(i < n - 1){
		 	printf(", ");
		 	
		 }
}
	printf("}\n");
	return 0;
}