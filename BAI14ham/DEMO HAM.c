#include <stdio.h>
// Xây dựng một chương trình mô phỏng
// máy pha cafe
// GIẢ SỬ: Bên dưới dòng này se la máy pha cafe
// .......
// .......
// Kết thúc máy pha cafe

// dataType: Kiểu dữ liệu trả về của 1 hàm
int mayPhaCaFe(int ingredients[5]) {
    // int ingredients[] = {1, 2, 3, 4, 5};
    // int ingredients[] = {5, 10, 15, 20, 25};
    // Đóng gói, triển khai logic của việc pha cafe
    // Logic pha cafe
    // Miễn là combo nguyên liệu truyền vào day đủ 5 loại từ
    // 1 -> 5
    // --> Kết quả sẽ là 10: 1 cốc caphe minh béo
    // Neu combo mà thiếu bất kỳ 1 nguyên liệu nào
    // --> Ket quả sẽ là -1: Không có bất kỳ cốc cafe nào được
    // tạo ra
    // Quy tắc pha: --> CÓ CHUẨN PHA
    int standard[] = {1, 2, 3, 4, 5};
    // NHIỆM VỤ sẽ là so sánh ingredients và standard
    for (int i = 0; i < 5; i++) {
        //  Từng nguyên liệu bên trong mảng ingredients
        // Tìm kiếm xem ingredients có nằm bên trong standard hay không
        // Nếu có 1 nguyên liệu nào mà không nằm trong standard --> Dừng
        // chương trình này la
        // Duỵet qua mảng standard
        int findIndex = -1;
        for (int j = 0; j < 5; j++) {
            if (ingredients[i] == standard[j]) {
                findIndex = j;
            }
        }
        // findIndex == -1: Không tìm thấy
        // findIndex != -1: Tìm thấy nguyên liệu trong mảng standard
        if (findIndex == -1) {
            return -1;
        }
    }
    return 10;
}
int main(void) {
    printf("Hello, World!\n");

    // Giả sử:
    // 1 - Đại diện cho hạt caphe
    // 2 - Đại diện cho nước
    // 3 - Đại diện cho sữa
    // 4 - Đại diện cho muối
    // 5 - Đại diện cho đá
    // 10 - Đại diện cho cốc cafe minh béo
    int list[5] = {1, 2, 3, 4, 50};
    printf("%d", mayPhaCaFe(list)); // MONG MUỐN: Output ra 1 cốc cafe thơm ngon hiệu minh béo
    // mayPhaCaFe({5, 10, 15, 20, 25})
    return 0;
}
