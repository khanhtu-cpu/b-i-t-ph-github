#include <stdio.h>

int timMax(int a, int b) {
    return (a > b) ? a : b;
}

int main() {
    int a, b;
    scanf("%d%d", &a, &b);
    printf("%d", timMax(a, b));
    return 0;
}