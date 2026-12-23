#include<stdio.h>

void main(){
    int a[]={1,3,2,4,6,3};
    int i;
    int max=a[0];
    int sec=a[1];
    int n=sizeof(a)/sizeof(a[0]);
    for(i=0;i<=n-1;i++){
        if(a[i]>max){
            sec=max;
            max=a[i];
        }
    }
    printf("%d",sec);
}