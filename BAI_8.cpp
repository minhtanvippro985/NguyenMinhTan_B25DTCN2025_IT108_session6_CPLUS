#include <stdio.h>

int main() {
    int swag1, swag2;
    printf("Nhap so thu nhat: ");
    scanf("%d", &swag1);
    printf("Nhap so thu hai: ");
    scanf("%d", &swag2);
    if (swag1 <= 0 || swag2 <= 0) {
        printf("2 so nguyen duong pls\n");
        return 0;
    }
    int lmao1 = swag1, lmao2 = swag2;
    while (lmao2 != 0) {
        int tempor = lmao2;
        lmao2 = lmao1 % lmao2;
        lmao1 = tempor;
    }
    int UCLN = lmao1;
    int BCNN = (swag1 * swag2) / UCLN;

    printf("bcnn cua %d va %d la: %d\n", swag1, swag2, BCNN);

    return 0;
}
