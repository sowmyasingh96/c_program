#include<stdio.h>

void main(){
  
    float km, meter,cm ,inch,feet;
    printf("distance btw two cities:");
    scanf("%f",&km);
    meter=km*1000;
    cm=meter*100;
    inch=cm/2.54;
    feet=inch/12;
    printf("%f %f %f %f", meter,cm,inch,feet);
}