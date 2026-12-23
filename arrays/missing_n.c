#include<stdio.h>

void main(){
    int i,sum=0,total;
    int a[]={1,2,3,5,6};
    int n=sizeof(a)/sizeof(a[0]);
    total=n*(n+1)/2;
    for(i=0;i<n-1;i++){
        sum+=a[i];
    }
    printf("%d\n",n);
    printf("%d\n",sum);
    printf("%d\n",total);
    printf("%d\n",total-sum);
}