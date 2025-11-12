#include <stdio.h>
#include <stdlib.h>


void nhapMang(int arr[], int *n) {
    printf("Nhap so phan tu: ");
    scanf("%d", n);
    for (int i = 0; i < *n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
}


void inMang(int arr[], int n) {
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}


void themPhanTu(int arr[], int *n, int vitri, int giatri) {
    if (vitri < 0 || vitri > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = *n; i > vitri; i--) {
        arr[i] = arr[i - 1];
    }
    arr[vitri] = giatri;
    (*n)++;
    printf("Da them phan tu thanh cong!\n");
}


void suaPhanTu(int arr[], int n, int vitri, int giatri) {
    if (vitri < 0 || vitri >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    arr[vitri] = giatri;
    printf("Da sua phan tu thanh cong!\n");
}


void xoaPhanTu(int arr[], int *n, int vitri) {
    if (vitri < 0 || vitri >= *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = vitri; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*n)--;
    printf("Da xoa phan tu thanh cong!\n");
}


void sapXepTangDan(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] > arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    printf("Da sap xep tang dan!\n");
}

void sapXepGiamDan(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] < arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    printf("Da sap xep giam dan!\n");
}


int timKiemTuyenTinh(int arr[], int n, int x) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == x) return i;
    }
    return -1;
}


int timKiemNhiPhan(int arr[], int n, int x) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == x) return mid;
        else if (arr[mid] < x) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

int main() {
    int arr[100];
    int n = 0;
    int choice;

    while (1) {
        printf("\n************ MENU ************\n");
        printf("1. Nhap so phan tu va gia tri tung phan tu\n");
        printf("2. In ra gia tri cac phan tu\n");
        printf("3. Them mot phan tu vao vi tri chi dinh\n");
        printf("4. Sua mot phan tu o vi tri chi dinh\n");
        printf("5. Xoa mot phan tu o vi tri chi dinh\n");
        printf("6. Sap xep cac phan tu\n");
        printf("7. Tim kiem phan tu nhap vao\n");
        printf("8. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                nhapMang(arr, &n);
                break;
            case 2:
                inMang(arr, n);
                break;
            case 3: {
                int vitri, giatri;
                printf("Nhap vi tri muon them: ");
                scanf("%d", &vitri);
                printf("Nhap gia tri muon them: ");
                scanf("%d", &giatri);
                themPhanTu(arr, &n, vitri, giatri);
                break;
            }
            case 4: {
                int vitri, giatri;
                printf("Nhap vi tri muon sua: ");
                scanf("%d", &vitri);
                printf("Nhap gia tri moi: ");
                scanf("%d", &giatri);
                suaPhanTu(arr, n, vitri, giatri);
                break;
            }
            case 5: {
                int vitri;
                printf("Nhap vi tri muon xoa: ");
                scanf("%d", &vitri);
                xoaPhanTu(arr, &n, vitri);
                break;
            }
            case 6: {
                int sub;
                printf("\n--- MENU CON ---\n");
                printf("1. Giam dan\n");
                printf("2. Tang dan\n");
                printf("Chon: ");
                scanf("%d", &sub);
                if (sub == 1) sapXepGiamDan(arr, n);
                else if (sub == 2) sapXepTangDan(arr, n);
                else printf("Lua chon khong hop le!\n");
                break;
            }
            case 7: {
                int sub, x;
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);
                printf("\n--- MENU CON ---\n");
                printf("1. Tim kiem tuyen tinh\n");
                printf("2. Tim kiem nhi phan (mang phai duoc sap xep tang dan)\n");
                printf("Chon: ");
                scanf("%d", &sub);
                int pos;
                if (sub == 1) pos = timKiemTuyenTinh(arr, n, x);
                else pos = timKiemNhiPhan(arr, n, x);
                if (pos != -1) printf("Tim thay %d o vi tri %d\n", x, pos);
                else printf("Khong tim thay %d\n", x);
                break;
            }
            case 8:
                printf("Thoat chuong trinh.\n");
                exit(0);
            default:
                printf("Lua chon khong hop le!\n");
        }
    }

    return 0;
}
