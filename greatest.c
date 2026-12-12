#include <stdio.h>
int main()
{
    float temp[7], max=0, min=0, avg=0, sum=0;
    printf("Enter the Temperature for Seven Days:\n");
    for(int i=0;i<7;i++)
    {
        scanf("%f",&temp[i]);
    }
    for(int i=0;i<7;i++)
    {
        sum=sum+temp[i];
    }
    avg=sum/7;
    printf("%.2f is the average.\n",avg);
    max=temp[0];
    for(int i=0;i<7;i++)
    {
        if(temp[i]>max)
            max=temp[i];
    }
    printf("%.2f is the maximum temperature.\n",max);
    min=temp[0];
     for(int i=0;i<7;i++)
    {
        if(temp[i]<min)
            min=temp[i];
    }
    printf("%.2f is the minimum temperature.",min);
    return 0;
    }