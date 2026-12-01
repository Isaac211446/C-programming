#include <stdio.h>

int main() {

    int x = 50;
    int* ptr_x = &x;

    printf("x is\t\t%15llu\n", x);
    printf("ptr_x is\t\t%15llu\n", ptr_x);
    printf("&x is\t\t%15llu\n", &x);
    printf("&ptr_x is\t\t%15llu\n", &ptr_x);
    printf("x + 1 is\t\t%15llu\n", x + 1);
    printf("x + 5 is\t\t%15llu\n", x + 5);
    printf("*ptr_x is\t\t%15llu\n", *ptr_x);
    printf("&x + 1 is\t\t%15llu\n", &x + 1);
    printf("&x + 5 is\t\t%15llu\n", &x + 5);
    printf("ptr_x+1 is\t\t%15llu\n", ptr_x+1);
    printf("ptr_x+5 is\t\t%15llu\n", ptr_x+5);
    // printf("*x is\t\t%15llu\n", *x); // DANGER

    printf("BYE BYE\n");

    return 0;
}
