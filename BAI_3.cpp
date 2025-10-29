#include<stdio.h>

int main() {
    int N;
    int tong = 0;
    printf("nhap N = ");
    scanf("%d", &N);
    if (N <= 0) {
        printf("vui long nhap so nguyen duong\n");
        return 0;
    }
    for (int i = 1; i <= N; i++) {
        tong += i; //tong = tong + i
    }
    printf("tong = %d\n", tong);
    return 0;
}
