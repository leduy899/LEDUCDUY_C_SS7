#include <stdio.h>
#include<stdbool.h>
int main(void) {
    int number,reversed_number = 0;
    printf("Enter a number:");
    scanf("%d",&number);
    int original_number = number;
    while (number != 0) {
        reversed_number = reversed_number * 10 + number % 10;
        number /= 10;
    }
    if (original_number == reversed_number) {
        printf("So %d la so palindrome!",original_number);
    }else
        printf("So %d khong la so palindrome",original_number);
}