#include<stdio.h>
int main() {
    int num1, num2;

    // Input from user
    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    // Compare numbers
    if (num1 > num2) {
        printf("The first number is greater\n");
    } else if (num2 > num1) {
        printf("The second number is greater\n");
    } else {
        printf("Both numbers are equal\n");
    }

    return 0;
}

