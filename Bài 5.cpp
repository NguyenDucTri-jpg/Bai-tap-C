#include <stdio.h>

double luyThua(double coSo, int soMu) {
    double kq = 1.0;
    for (int i = 1; i <= soMu; i++) {
        kq *= coSo;
    }
    return kq;
}

double tinhS(int n) {
    double s = 0.0;
    for (int i = 1; i <= n; i++) {
        s += luyThua((double)i, i);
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
        printf("S = %.0lf\n", tinhS(n));
    }
    return 0;
}
