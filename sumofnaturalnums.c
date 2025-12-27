#include<stdio.h>
int main() {
    int i,n;
    printf("enter the number: ");
    scanf("%d",&n);
    int sum=0;
    for(int i = 1;i<=n;i++) {
        sum = sum +1;
    }
    printf("sum of natural numbers:%d\n",sum);
}
