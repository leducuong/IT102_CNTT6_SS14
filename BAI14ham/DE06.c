#include <stdio.h>
#define MAX 100
int main() {
    int choice;
    int arr[MAX];
    int n = 0;
    do {
        printf("1.NHAP SO PHAN TU VA GIA TRI CHO MANG\n");
        printf("2.IN RA CAC PHAN TU TRONG MANG\n");
        printf("3.DEM SO LUONG CAC PHAN TU CHAN LE TRONG MANG:\n ");
        printf("4.TIM GIA TRI LON THU 2 TRONG MANG\n");
        printf("5.THEM MOT PHAN TU VAO VI TRI DAU TIEN CUA MANG YEU CAU NGUOI DUNG NHAP VAO:\n ");
        printf("6.XOA PHAN TU TAI MOT VI TRI CU THE:\n ");
        printf("7.SAP XEP MANG THEO THU TU GIAM DAN:\n ");
        printf("8.TIM KIEM PHAN TU TRONG MANG CO TON TAI HAY KHONG:\n ");
        printf("9.IN RA TOAN BO SO NGUYEN TO TREN MANG DA DUOC BINH PHUONG\n A.NEU KHONG CO SO NGUYEN TO HIEN THI RA LA KHONG CO SO NGUYEN TO NÀO TRONG MANG \n B.NEU CO SO NGUYEN TO TRONG MANG THI BINH PHUONG NO LEN:\n ");
        printf("10.SAP XEP MANG THEO THU TU TANG DAN:\n ");
        printf("11.THOAT CHUONG TRINH\n ");
        printf("MOI BAN NHAP LUA CHON CUA BAN THEO THU TU TREN:\n ");
        scanf("%d",&choice);

        switch(choice) {
            case 1:

                break;
            case 2:

                break;
            case 3:

                break;
            case 4:

                break;
            case 5:

                break;
            case 6:

                break;
            case 7:

                break;
            case 8:

                break;
            case 9:

               break;
            case 10:

             break;
            case 11:
                printf("THOAT CHUONG TRINH...\n");
                break;
            default:
                printf("LUA CHON KHONG HOP LE!\n");
        }
    }while(choice != 11);

    return 0;
}