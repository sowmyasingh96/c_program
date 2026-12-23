#include<stdio.h>

void main(){
    int i,j;
    int a[]={1,2,4,6,7};
    int n=7;
    for(i=1;i<n-1;i++){
        int flag=0;
        for(j=0;j<5;j++){
            if(a[j]==i){
                flag=1;
                break;
            }
        }
        if(flag==0){
            printf("%d ",i);
        }
    }
}