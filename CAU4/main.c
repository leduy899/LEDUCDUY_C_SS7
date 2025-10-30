#include <stdio.h>

int main(void) {
    int m,n;
    printf("Nhap vao chieu dai m va chieu rong n:");
    do {
        scanf ("%d %d", &m, &n);
        if (m>= 0 && n>= 0) {
            break;
        }else {
            printf("Xin vui long nhap lai!\n");
        }
    }while (1);
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("*");
        }
        printf("\n");
    }





}