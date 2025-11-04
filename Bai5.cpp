#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    printf("Nhap vao mot chuoi: ");
    gets(str);

    int length = strlen(str);
    int compare = strcmp(str, "hello");

    printf("Do dai cua chuoi la: %d\n", length);

    if (compare == 0)
        printf("Chuoi giong voi 'hello'\n");
    else
        printf("Chuoi khac 'hello'\n");

    return 0;
}

