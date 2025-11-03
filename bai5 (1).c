#include <stdio.h>
int main() {
    
	int n;
	int arr[n];
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++){
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    printf("\nCac so chan trong mang la: ");
    int evenCount = 0;
    for (int i = 0; i < n; i++){
        if (arr[i] % 2 == 0){
            printf("%d ", arr[i]);
            evenCount++;
        }
    }
    printf("\nCac so le trong mang la: ");
    int oddCount = 0;
    for (int i = 0; i < n; i++){
        if (arr[i] % 2 != 0){
            printf("%d ", arr[i]);
            oddCount++;
        }
    }
    printf("\nTong so chan = %d", evenCount);
    printf("\nTong so le = %d", oddCount);

    return 0;
}

