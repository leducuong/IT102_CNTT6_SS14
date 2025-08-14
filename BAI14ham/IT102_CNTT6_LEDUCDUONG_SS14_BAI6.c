#include <stdio.h>
#include <stdbool.h>

bool kiemTraSoHoanHao(int n) {
    if (n <= 0) return false;
    int tong = 0;
    for (int i = 1; i <= n / 2; i++) {
        if (n % i == 0) tong += i;
    }
    return tong == n;
}

int main() {
    int a, b;
    printf("NHAP SO THU NHAT: ");
    scanf("%d", &a);
    printf("NHAP SO THU HAI: ");
    scanf("%d", &b);

    if (kiemTraSoHoanHao(a))
        printf("%d LA SO HOAN HAO\n", a);
    else
        printf("%d KHONG PHAI SO HOAN HAO\n", a);

    if (kiemTraSoHoanHao(b))
        printf("%d LA SO HOAN HAO\n", b);
    else
        printf("%d KHONG PHAI SO HOAN HAO\n", b);

    return 0;
}

