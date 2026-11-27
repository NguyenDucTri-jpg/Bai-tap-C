#include <stdio.h>

double tinhTongBai7(double x) {
    double tong = x;
    double giaiThuaChan = 1.0;
    double muLe = x;
    int dau = 1;

    for (int k = 1; k <= 10; k++) {
        giaiThuaChan *= (2 * k - 1) * (2 * k);
        muLe *= x * x;
        tong += dau * (muLe / giaiThuaChan);
        dau = -dau;
    }
    return tong;
}

int main() {
    double x;
    printf("Nhap x: ");
    scanf("%lf", &x);

    printf("Tong = %.10lf\n", tinhTongBai7(x));
    return 0;
}
