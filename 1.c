#include<stdio.h>
int a = 100;
int main(){
    int a = 10;
    int b = 20;
    printf("%d", a+b);//30,局部优先级＞全局变量
    char c = 'A';
    char d = 'B';
    printf("%c", 65+1);
    return 0;
}