
/*
Viết chương trình C cho phép người dùng nhập vào một số nguyên bất kỳ,
sau đó in ra từng chữ số trong số nguyên đó theo đúng thứ tự từ trái sang phải.
 */
#include <stdio.h>
#include <stdlib.h> // Để dùng hàm abs()

int main() {
    int n;
    int temp; // Biến tạm để tìm lũy thừa
    int power = 1; // Lũy thừa của 10 (vd: 1, 10, 100...)

    // 1. Nhập số
    printf("Nhập vào một số nguyên bất kỳ: ");
    scanf("%d", &n);

    // Xử lý trường hợp đặc biệt: số 0
    if (n == 0) {
        printf("0\n");
        return 0;
    }
    temp = abs(n);
    while (temp >= 10) {
        power = power * 10;
        temp = temp / 10;
    }

    // 3. Vòng lặp để in các chữ số từ trái sang phải
    temp = abs(n); // Reset lại biến temp về giá trị ban đầu
    printf("Các chữ số theo thứ tự từ trái sang phải là: ");

    while (power > 0) {
        // Lấy chữ số bên trái nhất
        int digit = temp / power; // Ví dụ: 123 / 100 = 1
        printf("%d ", digit);
        temp = temp % power;

        power = power / 10;
    }
    return 0;
}