#include <stdio.h>

// Hàm tìm u?c chung l?n nh?t (s? d?ng thu?t toán Euclid)
int timUCLN(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int x, y;

    printf("Nhap so thu nhat: ");
    scanf("%d", &x);
    printf("Nhap so thu hai: ");
    scanf("%d", &y);

    int ucln = timUCLN(x, y);

    printf("Uoc chung lon nhat cua %d va %d la: %d\n", x, y, ucln);

    return 0;
}

