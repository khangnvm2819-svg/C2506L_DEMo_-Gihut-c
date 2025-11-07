#include <stdio.h>

int main() {
    int n;
    printf("Nhap N = ");
    scanf("%d", &n);

    if (n % 2 == 0)
        printf("1\n");
    else
        printf("0\n");

    return 0;
}
