#include <stdio.h>

int ucln(int a, int b) {
    while (a != b) {
        if (a > b)
            a -= b;
        else
            b -= a;
    }
    return a;
}

int main() {
    int x = 36, y = 60;
    printf("UOC CHUNG LON NHAT CUA %d VA %d LA: %d\n", x, y, ucln(x, y));
    return 0;
}
