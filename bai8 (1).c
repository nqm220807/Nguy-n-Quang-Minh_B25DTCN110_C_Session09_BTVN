#include <stdio.h>
#include <math.h>
int main(){
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int array[n];
    for (int i = 0; i < n; i++){
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &array[i]);
    }
    int sumPrime = 0;
    printf("\nCac so nguyen to trong mang la: ");
    for (int i = 0; i < n; i++) {
        int number = array[i];
        int isPrime = 1;  

        if (number < 2) {
            isPrime = 0;
        } else {
            for (int j = 2; j <= sqrt(number); j++) {
                if (number % j == 0) {
                    isPrime = 0;
                    break;
                }
            }
        }
        if (isPrime == 1) {
            printf("%d ", number);
            sumPrime += number;
        }
    }
    printf("\nTong cac so nguyen to = %d\n", sumPrime);

    return 0;
}

