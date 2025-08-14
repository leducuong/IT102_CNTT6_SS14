#include <stdio.h>

void inMang(int arr[], int n) {
    printf("CAC PHAN TU TRONG MANG: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int arr[] = {5, 8, 2, 9, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    inMang(arr, n);

    return 0;
}

