#include <stdio.h>

int main(void) {
    int number;
    int x;
    int count = 0;
    printf("Nhap vao mot so n:");
    scanf("%lld", &number);
    do {
        printf("Nhap vao gia tri x ( 0 - 9)");
        scanf("%d", &x);
        }
    }while (x < 0 || x > 9);
    while (number > 0) {
        int tmp = number % 10;
        if ( x == tmp) {
            count++;
        }
        number /= 10;
    }

    return 0;
}