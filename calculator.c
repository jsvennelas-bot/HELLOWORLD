#include <stdio.h>
float add(float a, float b)
{
    return a + b;
}
float subtract(float a, float b)
{
    return a - b;
}
float multiply(float a, float b)
{
    return a * b;
}
float divide(float a, float b)
{
    return a / b;
}
int main()
{
    float a, b;
    char op;
    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);
    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &op);
    printf("You entered operator: %c\n", op);
    switch(op)
    {
        case '+':
            printf("Result = %.2f", add(a, b));
            break;
        case '-':
            printf("Result = %.2f", subtract(a, b));
            break;
        case '*':
            printf("Result = %.2f", multiply(a, b));
            break;
        case '/':
            if(b == 0)
                printf("Cannot divide by zero");
            else
                printf("Result = %.2f", divide(a, b));
            break;
        default:
            printf("Invalid operator");
    }
    return 0;
}