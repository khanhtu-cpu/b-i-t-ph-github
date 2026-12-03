#include <stdio.h>

int tinhTong(int n) {
    int S = 0;
    for (int i = 1; i <= n; i++) {
        S += i;
    }
    return S;
}

int main() {
    int n;
    scanf("%d", &n);
    printf("%d", tinhTong(n));
    return 0;
}