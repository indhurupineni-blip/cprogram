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

    int min = arr[0];
    int max = arr[0];

    for(int i=0;i<5;i++){
        if(min>arr[i])
        min = arr[i];                    
    else if(max<arr[i])
        max=arr[i];
    }
    printf("min:%d max:%d",arr[max]);
}