#include <stdio.h>

long long giaiThua(int n) {
    long long gt = 1;
    for (int i = 1; i <= n; i++)
        gt *= i;
    return gt;
}

int main() {
    int n;
    scanf("%d", &n);
    printf("%lld", giaiThua(n));
    return 0;
}
