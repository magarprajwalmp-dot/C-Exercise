#include<stdio.h>
int main()
{
    int product[100];
    int n,key,low,high,mid,i;
    printf("Enter number of products : ");
    scanf("%d",&n);
    printf("Enter Product IDs (Ascending Order)\n");
    for(i=0;i<n;i++)
        scanf("%d",&product[i]);
    printf("Search Product ID : ");
    scanf("%d",&key);
    low=0;
    high=n-1;
    while(low<=high)
    {
        mid=(low+high)/2;
        if(product[mid]==key)
        {
            printf("\nProduct Found at Position %d\n",mid+1);
            return 0;
        }
        else if(key<product[mid])
            high=mid-1;
        else
            low=mid+1;
    }
    printf("\nProduct Not Found\n");
    return 0;
}
