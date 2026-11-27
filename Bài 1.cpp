#include <stdio.h>

int giaiThua(int n) {
    int kq = 1;
    for (int i = 2; i <= n; i++) {
        kq *= i;
    }
    return kq;
}

int main() {
    int n;
    printf("Nhap n (0 <= n <= 12): ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Khong ton tai giai thua cho so am.\n");
    } else {
        printf("%d! = %d\n", n, giaiThua(n));
    }
    return 0;
}
