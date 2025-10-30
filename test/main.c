#include <stdio.h>

int main(void) {
    int firstNum, secondNum;
    printf("Nhap vao 2 so nguyen duong:");
    do {
        scanf("%d",&firstNum,&secondNum);
        if (firstNum > 0 && secondNum > 0) {
            break;
        }
        printf("Day khong phai la 2 so nguyen duong");
    }while (1);
    for (int i = firstNum < secondNum ? firstNum : secondNum;i > 0 ; i++) {
        if ( firstNum % i == 0 && secondNum % i == 0) {
            printf("UCLN")
        }
    }
    return 0;
}