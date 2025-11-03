#include <stdio.h>
int main(){
    
	int n, x, found = 0;
	int arr[n];
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    printf("\nNhap gia tri can tim x: ");
    scanf("%d", &x);

    printf("\nCac vi tri co gia tri bang %d la: ", x);
    for (int i = 0; i < n; i++){
        if (arr[i] == x){
            printf("%d ", i + 1);  
            found = 1;
        }
    }
    if (found == 0) {
        printf("\nGia tri %d khong xuat hien trong mang.", x);
    } else {
        printf("\n");
    }

    return 0;
}

