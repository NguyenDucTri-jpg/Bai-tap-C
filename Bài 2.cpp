#include <stdio.h>

int tong1DenN(int n) {
    int s = 0;
    for (int i = 1; i <= n; i++) {
        s += i;
    }
    return s;
}

int main() {
    int n;
    printf("Nhap n (n >= 1): ");
    scanf("%d", &n);

    if (n < 1) {
        printf("Vui long nhap n >= 1.\n");
    } else {
        printf("S = %d\n", tong1DenN(n));
    }
    return 0;
}
