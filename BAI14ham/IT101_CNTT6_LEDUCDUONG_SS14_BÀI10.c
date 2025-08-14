#include <stdio.h>

#define MAX 100

void nhapMang(int arr[], int *n) {
    printf("NHAP SO PHAN TU: ");
    scanf("%d", n);
    for (int i = 0; i < *n; i++) {
        printf("ARR[%d] = ", i);
        scanf("%d", &arr[i]);
    }
}

void inMang(int arr[], int n) {
    printf("CAC PHAN TU: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void themPhanTu(int arr[], int *n) {
    int pos, value;
    printf("NHAP VI TRI: ");
    scanf("%d", &pos);
    printf("NHAP GIA TRI: ");
    scanf("%d", &value);
    if (pos >= 0 && pos <= *n) {
        for (int i = *n; i > pos; i--) {
            arr[i] = arr[i - 1];
        }
        arr[pos] = value;
        (*n)++;
    }
}

void suaPhanTu(int arr[], int n) {
    int pos, value;
    printf("NHAP VI TRI CAN SUA: ");
    scanf("%d", &pos);
    if (pos >= 0 && pos < n) {
        printf("NHAP GIA TRI MOI: ");
        scanf("%d", &value);
        arr[pos] = value;
    }
}

void xoaPhanTu(int arr[], int *n) {
    int pos;
    printf("NHAP VI TRI CAN XOA: ");
    scanf("%d", &pos);
    if (pos >= 0 && pos < *n) {
        for (int i = pos; i < *n - 1; i++) {
            arr[i] = arr[i + 1];
        }
        (*n)--;
    }
}

void sapXepTang(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] > arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

void sapXepGiam(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] < arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

void timKiemTuyenTinh(int arr[], int n) {
    int x, found = -1;
    printf("NHAP GIA TRI CAN TIM: ");
    scanf("%d", &x);
    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            found = i;
            break;
        }
    }
    if (found != -1)
        printf("TIM THAY TAI VI TRI %d\n", found);
    else
        printf("KHONG TIM THAY\n");
}

void timKiemNhiPhan(int arr[], int n) {
    int x, found = -1;
    printf("NHAP GIA TRI CAN TIM: ");
    scanf("%d", &x);
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == x) {
            found = mid;
            break;
        } else if (arr[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    if (found != -1)
        printf("TIM THAY TAI VI TRI %d\n", found);
    else
        printf("KHONG TIM THAY\n");
}

int main() {
    int arr[MAX], n = 0, choice;
    do {
        printf("\n----- MENU -----\n");
        printf("1. NHAP MANG\n");
        printf("2. IN MANG\n");
        printf("3. THEM PHAN TU\n");
        printf("4. SUA PHAN TU\n");
        printf("5. XOA PHAN TU\n");
        printf("6. SAP XEP\n");
        printf("7. TIM KIEM\n");
        printf("8. THOAT\n");
        printf("LUA CHON: ");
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
            case 6: {
                char sub;
                printf("a. GIAM DAN\n");
                printf("b. TANG DAN\n");
                printf("LUA CHON: ");
                scanf(" %c", &sub);
                if (sub == 'a') sapXepGiam(arr, n);
                else if (sub == 'b') sapXepTang(arr, n);
                break;
            }
            case 7: {
                char sub;
                printf("a. TUYEN TINH\n");
                printf("b. NHI PHAN\n");
                printf("LUA CHON: ");
                scanf(" %c", &sub);
                if (sub == 'a') timKiemTuyenTinh(arr, n);
                else if (sub == 'b') timKiemNhiPhan(arr, n);
                break;
            }
            case 8:
                printf("THOAT CHUONG TRINH!\n");
                break;
            default:
                printf("LUA CHON KHONG HOP LE!\n");
        }
    } while (choice != 8);

    return 0;
}
