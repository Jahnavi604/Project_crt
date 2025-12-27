#include <stdio.h>
int main(){
    float a,b;
    char op;
    printf("Enter the value of a:");
    scanf("%f",&a);
    printf("Enter the value of b:");
    scanf("%f",&b);
    printf("Enter the operator:");
    scanf(" %c",&op);
    switch(op){
        case '+':
        printf("Sum of a and b:%f",a+b);
        break;
        case '-':
        printf("Sub of a and b:%f",a-b );
        break;
        case '*':
        printf("Mul of a and b:%f",a*b);
        break;
        case '/':
          if (b == 0)
                printf("Cannot divide by 0");
            else
                printf("Div of a and b: %f", a / b);
            break;
        default:
            printf("Invalid operator");
    }
}