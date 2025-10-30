#include <stdio.h>
#include <stdlib.h>
#include <tgmath.h>
int main(void) {
    int number,a,b;
    printf("Nhap vao gia tri n:");
    scanf("%d",&number);
    for ( a = 0 ; pow(a,3)<= number; a++ ) {
        for ( b = 0; pow(b,3)<=number; b++ ) {
            if ( pow(a,3)+pow(b,3) == number ) {
                printf("(%d,%d)\n",a,b);
            }
        }
    }
    return 0;
}