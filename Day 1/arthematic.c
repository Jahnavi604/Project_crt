#include <stdio.h>
int main () {
    float a;
    float b;
    printf("enter the value of a:");
    scanf("%f",&a);

    printf("enter the value of b:");
    scanf("%f",&b);


    int sum = a+b;
    int sub = a-b;
    int mul = a*b;
    float div = a/b;

    printf("The sum of a and b:%d\n",sum);
    printf("The sub of a and b:%d\n",sub);
    printf("The mul of a and b:%d\n",mul);
    printf("The div of a and b:%f\n",div);


}