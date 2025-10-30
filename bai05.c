#include <stdio.h>
#include <math.h>

int main() {
    int n, temp, sum = 0, digit, count = 0;

    printf("Nhập số nguyên dương n: ");
    scanf("%d", &n);

    temp = n;

    int t = temp;
    while (t > 0) {
        t /= 10;
        count++;
    }
    t = temp;
    while (t > 0) {
        digit = t % 10;
        sum += pow(digit, count);
        t /= 10;
    }

    if (sum == n) {
        printf("%d là số Armstrong.\n", n);
    } else {
        printf("%d không phải là số Armstrong.\n", n);
    }

    return 0;
}
