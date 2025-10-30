#include <stdio.h>

int main() {
    int n, x, count = 0;

    printf("Nhập số nguyên dương n: ");
    scanf("%d", &n);
    printf("Nhập chữ số cần đếm (0–9): ");
    scanf("%d", &x);

    if (x < 0 || x > 9) {
        printf("Chữ số x không hợp lệ.\n");
        return 1;
    }
    int temp = n;
    while (temp > 0) {
        int digit = temp % 10;
        if (digit == x) {
            count++;
        }
        temp /= 10;
    }

    printf("Chữ số %d xuất hiện %d lần trong số %d.\n", x, count, n);

    return 0;
}
