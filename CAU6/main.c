#include<stdio.h>
int main() {
    int number;
    int reverseNumber = 0;
    printf("Enter a number: ");
    scanf("%d",&number);
    while (number != 0) {
        reverseNumber = reverseNumber * 10 + number %10;
        number = number / 10;
    }
    printf("So nghich dao la %d",reverseNumber);
    return 0;
}
