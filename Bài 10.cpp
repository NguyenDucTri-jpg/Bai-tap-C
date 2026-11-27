#include <stdio.h>

double tinhTongBai10(double x, int n) {
    double s = 1.0;
    double luyThua = 1.0;

    for (int i = 1; i <= n; i++) {
        luyThua *= x;
        s += luyThua / i;
    }
    return s;
}

int main() {
    double x;
    int n;

    printf("Nhap x: ");
    scanf("%lf", &x);
    printf("Nhap n (n >= 0): ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Vui long nhap n >= 0.\n");
    } else {
        printf("S = %.10lf\n", tinhTongBai10(x, n));
    }
    return 0;
}
