#include<stdio.h>

void main(){
    int i,sum=0;
    int a[]={1,2,3,4,5,6,78,7};
    int n=sizeof(a)/sizeof(a[0]);
    for(i=0;i<n;i++){
        sum+=a[i];
    }
    printf("%d\n",n);
    printf("%d\n",sum);
}