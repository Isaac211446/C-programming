#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct product
{
    int serial_no;
    char name[50];
    float amount;
    char exp[11];
    long nafdac_number;
    char man_address[300];
};

int main()
{
    FILE *csv_file = fopen("products.csv", "r");
    float user_amount;
    struct product items[10];
    char line[500];

    if (csv_file == NULL)
    {
        printf("Error opening file");
        exit(1);
    }

    printf("How much do you have? ");
    scanf("%f", &user_amount);

    fgets(line, 500, csv_file);
    for (int i = 0; fgets(line, 500, csv_file); i++)
    {
        char *token = strtok(line, ",");
        sscanf(token, "%d", &items[i].serial_no);
        token = strtok(NULL, ",");
        strcpy(items[i].name, token);
        token = strtok(NULL, ",");
        sscanf(token, "%f", &items[i].amount);
        token = strtok(NULL, ",");
        strcpy(items[i].exp, token);
        token = strtok(NULL, ",");
        sscanf(token, "%ld", &items[i].nafdac_number);
        token = strtok(NULL, ",");
        strcpy(items[i].man_address, token);

        printf("NAFDAC Number: %ld\n", items[i].nafdac_number);
        printf("Name: %s\n", items[i].name);
        printf("Manufacturer Address: %s\n", items[i].man_address);
    }

    fclose(csv_file);
    return 0;
}
