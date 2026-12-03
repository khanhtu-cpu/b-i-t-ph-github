#include <stdio.h>
#include <math.h>

long long giaiThua(int n) {
    long long gt = 1;
    for (int i = 1; i <= n; i++) gt *= i;
    return gt;
}

double tinhTong(double x) {
    double S = x;
    int dau = 1;
    for (int i = 2; i <= 20; i += 2) {
        S += dau * (pow(x, i + 1) / giaiThua(i));
        dau = -dau;
    }
    return S;
}

int main() {
    double x;
    scanf("%lf", &x);
    printf("%lf", tinhTong(x));
    return 0;
}