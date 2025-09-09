#include<stdio.h>
int main() {
    int number;  // Number declare

    // Input from user
    printf("Enter a number: ");
    scanf("%d", &number);

    // Condition check
    if (number < 100) {
        printf("Your number is smaller than 100\n");
    } else {
        printf("Your number contains more than two digits\n");
    }

    return 0;
}

