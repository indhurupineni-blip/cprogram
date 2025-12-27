#include <stdio.h>

int main() {
    float a, b;
    char op;

    printf("Enter a and b values: ");
    scanf("%f %f", &a, &b);

    printf("Enter the operation: ");
    scanf(" %c", &op);   

    switch(op) {
        case '+':
            printf("Sum of a and b: %f", a + b);
            break;

        case '-':
            printf("Sub of a and b: %f", a - b);
            break;

        case '*':
            printf("Multiplication of a and b: %f", a * b);
            break;
        case '/':
            if (b == 0){
                printf("cannot divided by zero");
                break;
            }
            printf("Division of a and b: %f", a / b);
            break;

        default:
            printf("Invalid operator");
    }

    return 0;
}
