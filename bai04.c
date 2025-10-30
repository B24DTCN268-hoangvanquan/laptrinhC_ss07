#include <stdio.h>
int main() {
    int m, n;
    printf("Nhập chiều dài (số dòng): ");
    scanf("%d", &m);
    printf("Nhập chiều rộng (số cột): ");
    scanf("%d", &n);

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("*");
        }
        printf("\n"); 
    }

    return 0;
}
