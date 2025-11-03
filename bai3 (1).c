#include<stdio.h>
int main(){
	
	int n,i, arrNumber[100];
	printf("nhap so phan tu trong mang: ");
	scanf("%d",&n);
	for(i = 0; i < n; i++){
		printf("nhap phan tu thu %d : ", i + 1);
		scanf("%d",&arrNumber[i]);
	}
	for(i = 0; i < n; i++){
	printf("phan tu thu %d la %d\n", i+1, arrNumber[i]);
	}
	return 0;
}
