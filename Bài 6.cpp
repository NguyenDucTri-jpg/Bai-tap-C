#include <stdio.h>

double tinhSinX(double x) {
    double term = x;
    double sum = term;

    for (int k = 1; k <= 10; k++) {
        int mau1 = 2 * k;
        int mau2 = 2 * k + 1;
        term = -term * x * x / (mau1 * mau2);
        sum += term;
    }
    return sum;
}

int main() {
    double x;
    printf("Nhap x (radian): ");
    scanf("%lf", &x);

    printf("Sin(%.4lf) = %.10lf\n", x, tinhSinX(x));
    return 0;
}
