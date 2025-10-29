#include <stdio.h>

int main() {
    int choice;
    float a, b;
    printf("Nhap so thu nhat: ");
    scanf("%f", &a);
    printf("Nhap so thu hai: ");
    scanf("%f", &b);
    do {
        printf("1. sum\n");
        printf("2. minus\n");
        printf("3. muti \n");
        printf("4. divide\n");
        printf("5. exit\n");
        printf("lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("tong = %.2f\n", a + b);
                break;
            case 2:
                printf("hieu = %.2f\n", a - b);
                break;
            case 3:
                printf("tich = %.2f\n", a * b);
                break;
            case 4:
                if (b != 0)
                    printf("thuong = %.2f\n", a / b);
                else
                    printf("khong the chia cho 0!\n");
                break;
            case 5:
                printf("thoat chuong trinh...\n");
                break;
            default:
                printf("nhap lai\n");
                break;
        }
    } while (choice != 5);

    return 0;
}
