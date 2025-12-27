#include<stdio.h>
#include<limits.h>
#include<float.h>


int main() {
    int num = 100;
    printf("The integer value: %d\n",num);
    printf("Min: %d\n",INT_MIN);
    printf("Max: %d\n",INT_MAX);

    float a = 2.567;
    printf("the float value: %f\n",a);
    printf("Min: %d\n",FLT_MIN);
    printf("Max: %d\n",FLT_MAX);

    double b = 12.569800;
    printf("double value: %lf\n",b);
    printf("Min: %zu\n",DBL_MIN);
    printf("Max: %zu\n",DBL_MAX);

    char c = 'A';
    printf("Character value: %c\n",c);
    printf("Min: %d\n",CHAR_MIN);
    printf("Max: %d\n",CHAR_MAX);

    return 0;
}