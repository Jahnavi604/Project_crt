#include <stdio.h>
int main() {
    int a;
    int b;

    printf("enter the value of a:");
    scanf("%d",&a);

     printf("enter the value of b:");
    scanf("%d",&b);

    printf("greater than:%d\n",a>b);
    printf("less than:%d\n",a<b);
    printf("less than equal to:%d\n",a>=b);
    printf("greater than equal to:%d\n",a<=b);
}