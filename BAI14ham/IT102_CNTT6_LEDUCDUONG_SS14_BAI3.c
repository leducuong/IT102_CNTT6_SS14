#include <stdio.h>

long long tinhGiaiThua(int n) {
    long long gt = 1;
    for (int i = 1; i <= n; i++) {
        gt *= i;
    }
    return gt;
}

int main() {
    int so;
    printf("NHAP MOT SO NGUYEN DUONG: ");
    scanf("%d", &so);

    if (so < 0) {
        printf("KHONG TINH GIAI THUA CHO SO AM\n");
    } else {
        printf("GIAI THUA CUA %d LA: %lld\n", so, tinhGiaiThua(so));
    }

    return 0;
}
