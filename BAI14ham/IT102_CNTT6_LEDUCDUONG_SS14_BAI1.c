#include <stdio.h>

int tinhTong(int a, int b) {
    return a + b;
}

int main() {
    int x, y;
    printf("NHAP SO THU NHAT: ");
    scanf("%d", &x);
    printf("NHAP SO THU HAI: ");
    scanf("%d", &y);

    int tong = tinhTong(x, y);

    printf("TONG HAI SO LA: %d\n", tong);

    return 0;
}
