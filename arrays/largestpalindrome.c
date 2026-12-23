#include<stdio.h>

void main(){
    int a[]={121,623326,2112,3223,4994,5115,444,777};
    int n=sizeof(a)/sizeof(a[0]);
    int i;
    int temp,l=0,r=0,d=0;
    for(i=0;i<n;i++){
        r=0;
        temp=a[i];
        while(temp>0){
            d=temp%10;
            r=r*10+d;
            temp=temp/10;
        }
        if(r==a[i] && a[i]>l){
            l=a[i];
        }
        

        }
        printf("%d",l);
}