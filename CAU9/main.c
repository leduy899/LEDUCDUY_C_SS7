/*
Viết chương trình nhập vào một số nguyên dương n, liệt kê tất cả các cặp số nguyên không âm (a, b) thỏa mãn:
a^3 + b^3 = n

Mỗi cặp số (a, b) đều phải thỏa điều kiện:
a >= 0, b >= 0
a^3 + b^3 = n
*/
#include <math.h>
#include <stdio.h>


int main(void) {
    long long number;
    int found = 0;
    do {
        printf("Nhap vao 1 so nguyen duong n:",number);
        scanf("%lld",&number);
        if (number <0) {
            printf("Gia tri khong hop le! Xin vui long nhap lai!\n");
        }

    }while (number < 0);
    long long a = 0;
    long long b = cbrt(number);
    while (a <= b) {
        long long a_cubbed = a*a*a;
        long long b_cubbed = b*b*b;
        long long sum = a_cubbed + b_cubbed;
        if ( sum == number) {
            printf("(%lld,%lld)\n",a,b);
            a++;
            b--;
            found = 1;
        }else if (sum < number) {
            a++;
        }else // sum > number;
            b--;
    }
    if (found == 0) {
        printf("Khong tim thay cap so nao thoa man dieu kien voi so ban cho la %lld",number);
    }
    return 0;
}