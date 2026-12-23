#include<stdio.h>

void main(){
    int a[]={1,2,3,2,4,2,2,5};
    int i,n;
    int count=0;
    n=sizeof(a)/sizeof(a[0]);
    int b=2;
    for(i=0;i<n;i++){
        if(a[i]==b){
            count++;
        }
        
    }
    printf("%d",count);
}