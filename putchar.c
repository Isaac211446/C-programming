#include <stdio.h>

struct student {
    int no;
    char name[30];
    short birth_year;
    short birth_month;
    short birth_day;
};

struct class {
    int no;
    char name[30];
    struct student list_of_students[100];
};

int main() {
    printf("The size is %d\n", sizeof(struct class));
    printf("The size is %d\n", sizeof(struct student));
    return 0;
}