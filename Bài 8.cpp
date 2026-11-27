#include <stdio.h>

double tinhTongBinhPhuong(double x[], int n) {
    double s = 0.0;
    for (int i = 0; i < n; i++) {
        s += x[i] * x[i];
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

    printf("S = %.6lf\n", tinhTongBinhPhuong(x, n));
    return 0;
}
