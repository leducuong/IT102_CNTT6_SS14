#include <stdio.h>

void taoMaTran(int hang, int cot, int matran[hang][cot]) {
    for (int i = 0; i < hang; i++) {
        for (int j = 0; j < cot; j++) {
            printf("NHAP PHAN TU [%d][%d]: ", i, j);
            scanf("%d", &matran[i][j]);
        }
    }
}

void inMaTran(int hang, int cot, int matran[hang][cot]) {
    printf("MA TRAN VUA NHAP:\n");
    for (int i = 0; i < hang; i++) {
        for (int j = 0; j < cot; j++) {
            printf("%d ", matran[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int hang, cot;
    printf("NHAP SO HANG: ");
    scanf("%d", &hang);
    printf("NHAP SO COT: ");
    scanf("%d", &cot);

    int matran[hang][cot];

    taoMaTran(hang, cot, matran);
    inMaTran(hang, cot, matran);

    return 0;
}
