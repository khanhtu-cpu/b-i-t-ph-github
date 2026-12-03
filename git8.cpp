#include <stdio.h>

double tinhTong() {
    double x, S = 0;
    for (int i = 1; i <= 10; i++) {
        scanf("%lf", &x);
        S += x * x;
    }
    return S;
}

int main() {
    printf("%lf", tinhTong());
    return 0;
}