#include <stdio.h>

int main() {
    int n;
    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);

    int mang[n];
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &mang[i]);
    }
    int maxCount = 0; 
    int phanTu = mang[0]; 

    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (mang[j] == mang[i]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
            phanTu = mang[i];
        }
    }
    printf("Phan tu xuat hien nhieu nhat: %d\n", phanTu);
    printf("So lan xuat hien: %d\n", maxCount);

    return 0;
}
