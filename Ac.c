#include <stdio.h>

int main()
{
    int scores[5];
    int i = 0, j;
    int temp;

    // Input scores
    printf("Enter 5 scores:\n");

    while (i < 5)
    {
        scanf("%d", &scores[i]);
        i++;
    }

    i = 0;

    // Sort scores in descending order
    while (i < 5)
    {
        j = i + 1;

        while (j < 5)
        {
            if (scores[i] < scores[j])
            {
                temp = scores[i];
                scores[i] = scores[j];
                scores[j] = temp;
            }

            j++;
        }

        i++;
    }

    // Output sorted scores
    printf("\nScores in descending order:\n");

    i = 0;

    while (i < 5)
    {
        printf("%d\n", scores[i]);
        i++;
    }

    return 0;
}
