#include <stdio.h>

int main() {
    int n, reversed = 0;

    printf("Nhập số nguyên dương n: ");
    scanf("%d", &n);

    while (n > 0) {
        int digit = n % 10;          
        reversed = reversed * 10 + digit; 
        n = n / 10;                  
    }

    printf("Số đảo ngược là: %d\n", reversed);

    return 0;
}
