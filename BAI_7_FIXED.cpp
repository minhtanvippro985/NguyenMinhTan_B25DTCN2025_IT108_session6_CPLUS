#include <stdio.h>

int main() {
    int numba, num_b;
    printf("first number ");
    scanf("%d", &numba);
    printf("second number ");
    scanf("%d", &num_b);
    if (numba <= 0 || num_b <= 0) {
        printf("khong nhap dung la anh may oanh chet\n");
        return 0;
    }
    int x = numba;
    int y = num_b;
    while (x != y) {
        if (x > y)
            x = x - y;
        else
            y = y - x;
    }

    printf("UCLN cua %d va %d la: %d\n", numba, num_b, x);
    return 0;
}
