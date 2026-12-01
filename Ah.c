#include <stdio.h>
#include <stdlib.h>

struct product {
    int id;
    char name[50];
    float amount;
    char exp[11];
    long nafdac_number;

};

int main() {
    FILE* csv_file = fopen("products.csv", "r");
    float user_amount;
    struct product

    if(csv_file == NULL) {
        printf("Error opening file.");
        exit(1);
    }

    fclose(csv_file);
    return 0;
}