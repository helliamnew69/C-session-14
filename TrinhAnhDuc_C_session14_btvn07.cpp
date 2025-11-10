#include <stdio.h>
#include <stdbool.h>  // Thu vi?n d? dùng ki?u bool (true/false)

// Hàm ki?m tra s? nguyên t?
bool laSoNguyenTo(int n) {
    if (n < 2) return false;  // S? nh? hon 2 không ph?i là s? nguyên t?
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;  // Có u?c khác 1 và chính nó ? không ph?i nguyên t?
    }
    return true;  // Không tìm th?y u?c ? là s? nguyên t?
}

int main() {
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    if (laSoNguyenTo(n))
        printf("%d la so nguyen to.\n", n);
    else
        printf("%d khong phai la so nguyen to.\n", n);

    return 0;
}

