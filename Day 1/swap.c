#include <stdio.h>
int main() {
    int a,b;

    printf("enter the value of a:");
    scanf("%d",&a);

    printf("enter the value of b:");
    scanf("%d",&b);

    printf("Before swapping:a=%d,b=%d\n",a,b);

    int c;
    c = a;
    a = b;
    b = c;

    printf("After swapping:a=%d,b=%d\n",a,b);
}