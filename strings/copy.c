#include<stdio.h>
void main(){
    char a[6]="hello";
    char b[6];
    int i;
    for(i=0;a[i]!='\0';i++){
        b[i]=a[i];
    }
    printf("%s",b);
}