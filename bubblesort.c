#include<stdio.h>
int main()
{
    int temp[100];
    int n,i,j,swap;
    printf("Enter number of readings : ");
    scanf("%d",&n);
    for(i=0;i<n;i++)
        scanf("%d",&temp[i]);
    for(i=0;i<n-1;i++)
    {
        for(j=0;j<n-i-1;j++)
        {
            if(temp[j]>temp[j+1])
            {
                swap=temp[j];
                temp[j]=temp[j+1];
                temp[j+1]=swap;
            }
        }
    }
    printf("\nSorted Temperatures\n\n");
    for(i=0;i<n;i++)
        printf("%d\n",temp[i]);
    return 0;
}
