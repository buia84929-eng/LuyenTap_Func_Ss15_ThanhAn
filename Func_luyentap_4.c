#include <stdio.h>

int sumArray(int arr[], int n) {
    int sum = 0; 
    for (int i = 0; i < n; i++) {
        sum += arr[i]; 
    }
    return sum; 
}
int main() {
    int n;
    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);
    
    int arr[n]; 
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i+1);
        scanf("%d", &arr[i]);
    }
    int total = sumArray(arr, n);
    printf("Tong tat ca cac phan tu trong mang la: %d\n", total);
    return 0;
}
