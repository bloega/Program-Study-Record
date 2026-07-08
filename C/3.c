// 常量
#include <stdio.h>
#define PI 3.1415926
#define MAX 100000
enum Sex{
    MALE = 3,//默认从0开始
    FEMALE,
    SECRET
};
int main(){
    const double a = 10e-6;
    printf("%d\n", a);
    const int n = 1;
    int arr[] = {1, 2, 3, 4, 5};
    printf("%d\n", arr[n]);
    enum Sex sex = SECRET;
    printf("%d\n", sex);
    
    return 0;
}