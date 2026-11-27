#include <stdio.h>

double maxHaiSo(double a, double b) {
    if (a > b) {
        return a;
    } else {
        return b;
    }
}

int main() {
    double a, b;
    printf("Nhap hai so a va b: ");
    scanf("%lf %lf", &a, &b);

    printf("So lon nhat la: %g\n", maxHaiSo(a, b));
    return 0;
}
