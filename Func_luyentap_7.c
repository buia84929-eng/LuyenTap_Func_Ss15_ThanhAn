#include <stdio.h>

int timKiemNhiPhan(int arr[], int n, int x) {
    int left = 0;
    int right = n - 1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (arr[mid] == x) {
            return mid;
        } else if (arr[mid] < x) {
            left = mid + 1; 
        } else {
            right = mid - 1; 
        }
    }
    return -1; 
}
int main() {
    int n;
    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];
    printf("Nhap cac phan tu (mang da sap xep tang dan):\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int x;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    int viTri = timKiemNhiPhan(arr, n, x);

    if (viTri != -1) {
        printf("Tim thay %d o chi so %d\n", x, viTri);
    } else {
        printf("Khong tim thay %d trong mang\n", x);
    }
    return 0;
}
