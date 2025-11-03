#include<stdio.h>
int main(){
	
	int n,i,j, arrNumber[100];
	printf("nhap so phan tu trong mang: ");
	scanf("%d",&n);
	for(i = 0; i < n; i++){
		printf("nhap phan tu thu %d : ", i + 1);
		scanf("%d",&arrNumber[i]);
	}
	i = 0, j = n - 1;
	while(i < j){
		int temp = arrNumber[i];
		arrNumber[i] = arrNumber[j];
		arrNumber[j] = temp;
		i++;
		j--;
	}
	printf("mang sau khi dao nguoc la: ");
	for(i = 0; i < n; i++){
	printf("%d ",arrNumber[i]);
	}
	return 0;
}
