#include <stdio.h>

int main() {
    int n;
    do {
        printf("please type a num from 1 to 10: ");
        scanf("%d", &n);
        if (n < 1 || n > 10) {
            printf("error please only from a range 1 to 10.\n");
        }
    } while (n < 1 || n > 10);
    printf("bang cuu chuong %d:\n", n);
    for (int i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }
    return 0;
}
