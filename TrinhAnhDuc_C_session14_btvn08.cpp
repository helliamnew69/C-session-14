#include <stdio.h>
#include <stdbool.h>  // d? dùng ki?u d? li?u bool, true, false

// Hàm ki?m tra s? hoàn h?o
bool laSoHoanHao(int n) {
    if (n <= 1) return false; // lo?i b? các s? nh? hon ho?c b?ng 1

    int sum = 0;
    for (int i = 1; i <= n / 2; i++) { // ch? c?n duy?t d?n n/2
        if (n % i == 0) {
            sum += i;
        }
    }

    return (sum == n); // n?u t?ng u?c s? b?ng chính nó thì là s? hoàn h?o
}

int main() {
    int a, b;

    printf("Nhap so thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so thu hai: ");
    scanf("%d", &b);

    // G?i hàm ki?m tra và in k?t qu?
    if (laSoHoanHao(a))
        printf("%d la so hoan hao.\n", a);
    else
        printf("%d khong phai la so hoan hao.\n", a);

    if (laSoHoanHao(b))
        printf("%d la so hoan hao.\n", b);
    else
        printf("%d khong phai la so hoan hao.\n", b);

    return 0;
}

