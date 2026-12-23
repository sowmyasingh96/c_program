#include<stdio.h>

void main(){
    int a[]={1,2,3,4,5,6,78,7};
    int n=sizeof(a)/sizeof(a[0]);
    printf("%d",n);
}