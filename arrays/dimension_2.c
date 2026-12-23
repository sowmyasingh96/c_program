#include<stdio.h>

void main(){
    int a[][3]={{1,1,1},{2,2,2},{3,3,3}};
    int i,j;
    int n=sizeof(a)/sizeof(a[0]);
    for(i=0;i<=n-1;i++){
        for(j=1;j<=3;j++){
            printf("%d",a[i][j]);
        }
        printf("\n");
    }
}