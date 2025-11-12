#include <stdio.h>

int reverseNumber(int n) {
    int reversed = 0;
    int sign = 1;

    if (n < 0) {
        sign = -1;
        n = -n;
    }
    while (n != 0) {
        int digit = n % 10;          
        reversed = reversed * 10 + digit; 
        n /= 10;                    
    }
    return reversed * sign; 
}

int main() {
    int num;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &num);
    printf("So dao nguoc la: %d\n", reverseNumber(num));
    return 0;
}
