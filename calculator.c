#include <stdio.h>
#include <math.h>

int main()
{
    float num1, num2;
    char op;
    float result;

    printf("Choose operation (+, -, *, /, %%, s, c, t): ");
    scanf(" %c", &op);

    printf("Enter first number: ");
    scanf("%f", &num1);

    printf("Enter second number: ");
    scanf("%f", &num2);

    if(op == '+') {
        result = num1 + num2;
    }
    else if(op == '-') {
        result = num1 - num2;
    }
    else if(op == '*') {
        result = num1 * num2;
    }
    else if(op == '/') {
        if(num2 == 0) {
            printf("Invalid input! Divide by zero");
            return 0;
        }
        result = num1 / num2;
    }
    else if(op == '%') {
        if(num2 == 0) {
            printf("Invalid input! Divide by zero");
            return 0;
        }

        if(num1 == (int)num1 && num2 == (int)num2) {
            result = (int)num1 % (int)num2;
        }
        else {
            printf("Incorrect input");
            return 0;
        }
    }
    else if(op == 's') {
        result = sin(num1 / num2);
    }
    else if(op == 'c') {
        result = cos(num1 / num2);
    }
    else if(op == 't') {
        result = tan(num1 / num2);
    }
    else {
        printf("Invalid operator");
        return 0;
    }

    if(op == 's') {
        printf("Result: sin(%f/%f) = %f", num1, num2, result);
    }
    else if(op == 'c') {
        printf("Result: cos(%f/%f) = %f", num1, num2, result);
    }
    else if(op == 't') {
        printf("Result: tan(%f/%f) = %f", num1, num2, result);
    }
    else if(op == '%') {
        printf("Result: %d %% %d = %f", (int)num1, (int)num2, result);
    }
    else {
        printf("Result: %f %c %f = %f", num1, op, num2, result);
    }

    return 0;
}