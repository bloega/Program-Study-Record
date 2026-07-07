#include<stdio.h>
// #define _CRT_SECURE_NO_WARNINGS 1
int main(){ 
    int n;
    scanf("%d", &n);
    if(n%2==0){
        printf("%d", n);
    }else{
        printf("%d", n+1);
    }
    
    return 0;
}