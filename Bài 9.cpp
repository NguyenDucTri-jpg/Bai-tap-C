#include <stdio.h>

double luyThuaSoNguyen(double coSo, int soMu) {
    double kq = 1.0;
    for (int i = 1; i <= soMu; i++) {
        kq *= coSo;
    }
    return kq;
}

double tinhTongBai9(double x[], int n) {
    double s = 0.0;
    for (int i = 0; i < n; i++) {
        s += luyThuaSoNguyen(x[i], i + 1);
    }
    return s;
}

int main() {
    int n = 10;
    double x[10];

    printf("Nhap 10 gia tri x1, x2, ..., x10:\n");
    for (int i = 0; i < n; i++) {
        printf("x[%d] = ", i + 1);
        scanf("%lf", &x[i]);
    }

    printf("S = %.6lf\n", tinhTongBai9(x, n));
    return 0;
}
