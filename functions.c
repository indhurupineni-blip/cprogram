#include<stdio.h>
int main(){
    int add(int,int);
    int a,b;
    printf("enter the values:");
    scanf("%d %d",&a,&b);
    int res = add(a,b);
    printf("sum of values:%d\n",res);
}

int add(int a,int b){
    int c = a+b;
    return c;
}