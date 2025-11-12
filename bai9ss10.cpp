#include <stdio.h>


int timUCLN(int a, int b) {
    while (a != b) {
        if (a > b)
            a = a - b;
        else
            b = b - a;
    }
    return a; // khi a == b thì đó chính là UCLN
}

int main() {
    int x, y;
    printf("Nhap hai so nguyen: ");
    scanf("%d %d", &x, &y);

    int ucln = timUCLN(x, y);
    printf("Uoc chung lon nhat cua %d va %d la: %d\n", x, y, ucln);

    return 0;
}
