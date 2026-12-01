#include <stdio.h>

int main() {
    int x =50;
    int* ptr_x = &x;

    printf("x is: %15llu\n", x);
    printf("ptr_x is: %15llu\n", ptr_x);
    printf("&x is %15llu\n", &x);
    printf("&ptr_x is %15llu\n", &ptr_x);


    return 0;
}