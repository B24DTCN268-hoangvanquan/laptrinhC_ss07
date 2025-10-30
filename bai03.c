#include <stdio.h>

int main() {
    int n, original, reversed = 0;

    printf("Nhập số nguyên dương n: ");
    scanf("%d", &n);
    original = n;

    while (n > 0) {
        int digit = n % 10;
        reversed = reversed * 10 + digit;
        n = n / 10;
    }

    if (original == reversed) {
        printf("%d là số đối xứng.\n", original);
    } else {
        printf("%d không phải là số đối xứng.\n", original);
    }

    return 0;
}
