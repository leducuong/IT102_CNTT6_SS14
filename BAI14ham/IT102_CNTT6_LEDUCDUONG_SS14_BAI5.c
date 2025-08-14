#include <stdio.h>
#include <stdbool.h>

bool kiemTraNguyenTo(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    int so;
    printf("NHAP MOT SO NGUYEN: ");
    scanf("%d", &so);

    if (kiemTraNguyenTo(so)) {
        printf("%d LA SO NGUYEN TO\n", so);
    } else {
        printf("%d KHONG PHAI SO NGUYEN TO\n", so);
    }

    return 0;
}
