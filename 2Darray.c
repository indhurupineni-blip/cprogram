#include<stdio.h>

int main(){
    int rowsize=3;
    int colsize=3;
    int a[3][3]= {
                    (2,5,8),
                    (3,6,9),
                    (7,4,-1)
                  };
    for(int i=0;i<rowsize;i++){
        for(int j=0;j<colsize;j++){
            printf("% d",a[i][j]);
            printf("\n");
        }
    }
    
}