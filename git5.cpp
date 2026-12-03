#include <stdio.h>

long long luyThua(int coSo, int soMu) {
    long long kq = 1;
    for (int i = 1; i <= soMu; i++) {
        kq *= coSo;
    }
    return kq;
}

int main() {
    int n;
    long long S = 0;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        S += luyThua(i, i);
    }
    printf("%lld", S);
    return 0;
}