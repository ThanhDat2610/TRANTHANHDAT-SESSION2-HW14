#include <stdio.h>
#include <stdbool.h>

bool kiemTraSoHoanHao(int n) {
    int sum = 0;
    for (int i = 1; i <= n / 2; i++) {
        if (n % i == 0)
            sum += i;
    }
    return sum == n;
}

int main() {
    int a, b;
    printf("Nhap hai so nguyen: ");
    scanf("%d %d", &a, &b);

    if (kiemTraSoHoanHao(a))
        printf("%d la so hoan hao\n", a);
    else
        printf("%d khong la so hoan hao\n", a);

    if (kiemTraSoHoanHao(b))
        printf("%d la so hoan hao\n", b);
    else
        printf("%d khong la so hoan hao\n", b);

    return 0;
}
