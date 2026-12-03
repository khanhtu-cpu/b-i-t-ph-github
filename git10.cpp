#include <stdio.h>
#include <math.h>

double tinhTong(double x, int n) {
    double S = 1;
    for (int i = 1; i <= n; i++) {
        S += pow(x, i) / i;
    }
    return S;
}

int main() {
    double x;
    int n;
    scanf("%lf%d", &x, &n);
    printf("%lf", tinhTong(x, n));
    return 0;
}
