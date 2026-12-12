#include <stdio.h>
int main()
{
    int i, j, std[3][3], total, avg;
    printf("=========Result===========\n");
    for (i = 0; i < 3; i++)
    {
        printf("Enter the marks of %d student: \n", i + 1);
        for (j = 0; j < 3; j++)
        {
            scanf("%d", &std[i][j]);
        }
    }
    printf("\n***********Total and Average*********\n\n");
    for (i = 0; i < 3; i++)
    {
        total=0;
        for (j = 0; j< 3; j++)
        {
            total = total + std[i][j];
        }
        printf("%d is the total marks of %d student.\n", total, i + 1);
        avg = total / 3;
        printf("%d is the average of %d student.\n",avg, i + 1);
    }
    return 0;
}