#include <stdio.h>

int main() {
    int x, y;
    printf("Nhap vao hai so nguyen x va y: ");
    scanf("%d %d", &x, &y);

    printf("Tong: %d + %d = %d\n", x, y, x + y);
    printf("Hieu: %d - %d = %d\n", x, y, x - y);
    printf("Tich: %d * %d = %d\n", x, y, x * y);
    printf("Thuong: %d / %d = %d\n", x, y, x / y);
    printf("Phan du: %d %% %d = %d\n", x, y, x % y);

    if (x > y)
        printf("x lon hon y\n");
    else if (x < y)
        printf("x nho hon y\n");
    else
        printf("x bang y\n");

    return 0;
}

