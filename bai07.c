#include <stdio.h>
#include <math.h>

int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

int main() {
    int a, b;

    printf("Nhập số nguyên a: ");
    scanf("%d", &a);
    printf("Nhập số nguyên b: ");
    scanf("%d", &b);
    printf("Các số nguyên tố trong đoạn [%d, %d]:\n", a, b);
    for (int i = a; i <= b; i++) {
        if (isPrime(i)) {
            printf("%d ", i);
        }
    }

    return 0;
}
