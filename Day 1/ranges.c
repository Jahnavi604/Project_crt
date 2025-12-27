#include <stdio.h>
#include <limits.h>
#include <float.h>
int main() { 
    int num = 100;
    printf("The integer value:%d\n",num);
    printf("min:%d\n",INT_MIN);
    printf("max:%d\n",INT_MAX);

    float a = 12.444;
    printf("The float value:%f\n",a);
    printf("min:%d\n",INT_MIN);
    printf("max:%d\n",INT_MAX);

    double b = 14.900000;
    printf("The double value:%lf\n",b);
    printf("min:%zu\n",INT_MIN);
    printf("max:%zu\n",INT_MAX);

    char c = 'A';
    printf("The char value:%c\n",c);
    printf("min:%d\n",INT_MIN);
    printf("max:%d\n",INT_MAX);
}

