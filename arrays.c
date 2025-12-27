#include<stdio.h>
int main() {
    int size;
    int arr[50];
    printf("enter the size of array");
    scanf("%d",&size);

    for(int i=0;i<size;i++){
        printf("enter the element at position: %d",i+1);
        scanf("%d",&arr[i]);

    }
    for(int i=0;i<5;i++){
        if(arr[i] < 0)
    printf("%d ",arr[i]);
    }
    printf("\n");
}