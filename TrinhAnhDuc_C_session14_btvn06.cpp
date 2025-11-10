#include <stdio.h>

// Hàm tìm ph?n t? l?n nh?t trong m?ng
int timMax(int arr[], int size) {
    int max = arr[0];  // Gi? s? ph?n t? d?u tiên là l?n nh?t
    for (int i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max; // Tr? v? giá tr? l?n nh?t
}

int main() {
    int n;
    printf("Nhap so luong phan tu trong mang: ");
    scanf("%d", &n);

    int arr[100];
    printf("Nhap cac phan tu trong mang:\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    int maxValue = timMax(arr, n); // G?i hàm tìm giá tr? l?n nh?t
    printf("Gia tri lon nhat trong mang la: %d\n", maxValue);

    return 0;
}

