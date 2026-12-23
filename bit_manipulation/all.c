#include <stdio.h>

// your set_bit, clear_bit, toggle_bit, check_bit here
int set_bit(unsigned char num,int pos){
    return num|=(1<<pos);
}
int clear_bit(unsigned char num,int pos){
    return num&=~(1<<pos);
}
int toggle_bit(unsigned char num,int pos){
    return num^=(1<<pos);
}
int check_bit(unsigned char num,int pos){
    return (num>>pos) & 1;
}

int main() {
    unsigned char num = 10;
    printf("set(10,0)    = %d\n", set_bit(num, 0));     // 11
    printf("clear(10,1)  = %d\n", clear_bit(num, 1));   // 8
    printf("toggle(10,0) = %d\n", toggle_bit(num, 0));  // 11
    printf("check(10,1)  = %d\n", check_bit(num, 1));   // 1
    printf("check(10,0)  = %d\n", check_bit(num, 0));   // 0
    return 0;
}