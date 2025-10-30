#include<stdio.h>
#include<tgmath.h>
int main(void) {
    int a,b;
    printf("Nhap vao hai so nguyen duong voi (a < b):");
    do {
        scanf("%d%d",&a,&b);
        if (a > 0 && b > 0 && a < b) {
            break;
        }
        printf("\n Hay nhap vao lai 2 so nguyen duong:");
    }while (1);
    printf("Cac so nguyen to trong khoang %d - > %d : ", a,b);
    for(int i=a; i<=b; i++){
        if(i==1){
            continue;
        }else if(i == 2){
            printf("%d ",i);
            continue;
        }
        int isPrime = 1;
        for(int j=2; j<sqrt(i); j++){
            if(i%j == 0){
                isPrime = 0;
                break;
            }
            if(isPrime == 1){
                printf("%d ",i);
                break;
            }
        }
    }
}