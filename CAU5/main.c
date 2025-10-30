#include <stdio.h>
#include <tgmath.h>
#include<stdlib.h>
#include<stdbool.h>

int countDigits(int number) {
    int count = 0;
    //1023 / 10 = 102
    //102 / 10 = 10
    //10 / 10 = 1
    //1 / 10 = 0
    // ---> so n co 4 chu so ( count ++ )
    while (number > 0) {
        number = number / 10;
        count++;
    }
    return count;
}
//Kiem tra so armstrong
// 1023 = 1^4 + 0^4 + 2^4 + 3^4 ?
bool isArmstrong(int number) {
    int numDigits = countDigits(number);
    int tmp = number;
    int sum = 0;
    int lastDigit;
    while (tmp > 0) {
        lastDigit = tmp % 10;
        tmp /= 10;
        sum += pow(lastDigit, numDigits);
    }if (sum == number) {
        return true;
    }
    return false;
}

int main(void) {
    int number;
    printf("Enter a number:");
    scanf("%d",&number);
    if (isArmstrong(number) == true) {
        printf("So %d la so Armstrong!",number);
    }else {
        printf("So %d khong la so Armstrong",number);
    }
}