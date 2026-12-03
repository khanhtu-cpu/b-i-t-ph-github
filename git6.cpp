#include <stdio.h>
#include <math.h>

long long giaiThua(int n) {
    long long gt = 1;
    for (int i = 1; i <= n; i++) gt *= i;
    return gt;
}

double tinhSin(double x) {
    double S = 0;
    int dau = 1;
    for (int i = 1; i <= 21; i += 2) {
        S += dau * (pow(x, i) / giaiThua(i));
        dau = -dau;
    }
    return S;
}

int main() {
    double x;
    scanf("%lf", &x);
    printf("%lf", tinhSin(x));
    return 0;
}