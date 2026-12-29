#include <stdio.h> //In Ascending order
#include <stdlib.h>
int main()
{
    int swap, i, j, n;
    float *temp;
    printf("Enter the number of temperature required:");
    scanf("%d", &n);
    temp = calloc(n, sizeof(float));
    if (temp == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }
    printf("Enter the temperatures:");
    for (i = 0; i < n; i++)
    {
        scanf("%f", &temp[i]);
    }

    for (i = 0; i < n - 1; i++)
    {
        swap = 0;
        for (j = 0; j < n - 1 - i; j++)
        {
            if (temp[j] > temp[j + 1])
            {
                swap = temp[j];
                temp[j] = temp[j + 1];
                temp[j + 1] = swap;
            }
        }
    }
    printf("\nTemperature Readings:\n");
    for (i = 0; i < n; i++)
    {
        printf("%f\n",temp[i]);   
    }
    free(temp);
    return 0;
}