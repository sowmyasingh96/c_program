#include<stdio.h>

void main(){
   char a[]="aaaaa";
char b[]="aa";

    int i,j,flag=0;
    int count=0;
    for(i=0;a[i]!='\0';i++){
        j=0;
        while(b[j]!='\0' && a[i+j]==b[j]){
            j++;
        }
        if(b[j]=='\0'){
            flag=1;
            count++;
        }

    }
    printf("%d",count);

}