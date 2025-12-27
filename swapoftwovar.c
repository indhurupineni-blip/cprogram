#include<stdio.h>

int main() {
    
    int a;
    int b;
    printf("enter a and b values:");
    scanf("%d %d",&a,&b);

    int c;
    printf("before swapping:");
    printf("a = %d and b = %d\n",a,b);

    c = a;
    a = b;
    b = c;

    printf("after swapping:");
    printf("a = %d and b = %d\n",a,b);
}
