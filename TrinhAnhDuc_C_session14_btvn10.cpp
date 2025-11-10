#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// ================== NGUYÊN M?U HÀM ==================
void nhapMang(int arr[], int *n);
void inMang(int arr[], int n);
void themPhanTu(int arr[], int *n);
void suaPhanTu(int arr[], int n);
void xoaPhanTu(int arr[], int *n);
void sapXepTangDan(int arr[], int n);
void sapXepGiamDan(int arr[], int n);
int timKiemTuyenTinh(int arr[], int n, int x);
int timKiemNhiPhan(int arr[], int n, int x);

// ================== HÀM CHÍNH ==================
int main() {
    int arr[100];
    int n = 0;
    int choice, subChoice;
    int x, vitri;

    do {
        printf("\n========== MENU ==========\n");
        printf("1. Nhap so phan tu va gia tri cac phan tu\n");
        printf("2. In ra cac phan tu trong mang\n");
        printf("3. Them mot phan tu vao vi tri chi dinh\n");
        printf("4. Sua mot phan tu o vi tri chi dinh\n");
        printf("5. Xoa mot phan tu o vi tri chi dinh\n");
        printf("6. Sap xep cac phan tu\n");
        printf("7. Tim kiem phan tu nhap vao\n");
        printf("8. Thoat\n");
        printf("===========================\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                nhapMang(arr, &n);
                break;
            case 2:
                inMang(arr, n);
                break;
            case 3:
                themPhanTu(arr, &n);
                break;
            case 4:
                suaPhanTu(arr, n);
                break;
            case 5:
                xoaPhanTu(arr, &n);
                break;
            case 6:
                printf("\n--- Chon kieu sap xep ---\n");
                printf("1. Tang dan\n");
                printf("2. Giam dan\n");
                printf("Nhap lua chon: ");
                scanf("%d", &subChoice);
                if (subChoice == 1) sapXepTangDan(arr, n);
                else if (subChoice == 2) sapXepGiamDan(arr, n);
                else printf("Lua chon khong hop le!\n");
                break;
            case 7:
                printf("\n--- Chon kieu tim kiem ---\n");
                printf("1. Tim kiem tuyen tinh\n");
                printf("2. Tim kiem nhi phan (chi dung khi mang da sap xep)\n");
                printf("Nhap lua chon: ");
                scanf("%d", &subChoice);
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);
                if (subChoice == 1) {
                    vitri = timKiemTuyenTinh(arr, n, x);
                } else if (subChoice == 2) {
                    vitri = timKiemNhiPhan(arr, n, x);
                } else {
                    printf("Lua chon khong hop le!\n");
                    break;
                }
                if (vitri != -1)
                    printf("Phan tu %d duoc tim thay tai vi tri %d\n", x, vitri);
                else
                    printf("Khong tim thay phan tu %d trong mang\n", x);
                break;
            case 8:
                printf("Thoat chuong trinh...\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 8);

    return 0;
}

// ================== CÁC HÀM X? LÝ ==================

void nhapMang(int arr[], int *n) {
    printf("Nhap so phan tu: ");
    scanf("%d", n);
    for (int i = 0; i < *n; i++) {
        printf("Nhap arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }
}

void inMang(int arr[], int n) {
    printf("Mang hien tai: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void themPhanTu(int arr[], int *n) {
    int value, pos;
    printf("Nhap vi tri muon them: ");
    scanf("%d", &pos);
    if (pos < 0 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    printf("Nhap gia tri muon them: ");
    scanf("%d", &value);
    for (int i = *n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = value;
    (*n)++;
}

void suaPhanTu(int arr[], int n) {
    int pos, value;
    printf("Nhap vi tri muon sua: ");
    scanf("%d", &pos);
    if (pos < 0 || pos >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    printf("Nhap gia tri moi: ");
    scanf("%d", &value);
    arr[pos] = value;
}

void xoaPhanTu(int arr[], int *n) {
    int pos;
    printf("Nhap vi tri muon xoa: ");
    scanf("%d", &pos);
    if (pos < 0 || pos >= *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = pos; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*n)--;
}

void sapXepTangDan(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    printf("Mang sau khi sap xep tang dan: ");
    inMang(arr, n);
}

void sapXepGiamDan(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] < arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    printf("Mang sau khi sap xep giam dan: ");
    inMang(arr, n);
}

int timKiemTuyenTinh(int arr[], int n, int x) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == x)
            return i;
    }
    return -1;
}

int timKiemNhiPhan(int arr[], int n, int x) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == x)
            return mid;
        else if (arr[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}

