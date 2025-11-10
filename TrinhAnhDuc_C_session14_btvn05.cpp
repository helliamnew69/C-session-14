#include <stdio.h>

// Hàm tính giai th?a
long long tinhGiaiThua(int n) {
    long long gt = 1; // dùng long long d? tránh tràn s?
    for (int i = 1; i <= n; i++) {
        gt *= i;
    }
    return gt;
}

int main() {
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Khong ton tai giai thua cho so am!\n");
    } else {
        long long kq = tinhGiaiThua(n);
        printf("Giai thua cua %d la: %lld\n", n, kq);
    }

    return 0;
}

