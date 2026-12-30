#include <stdio.h>
#include <stdlib.h>

void bubble(int temp[],int n)
{
    int i,j , swap;
    for(i=0;i<n-1;i++)
        {
            for(j=0;j<n-1-i;j++)
                {
                    if (temp[j]>temp[j+1])
                    {
                        swap=temp[j];
                        temp[j]=temp[j+1];
                        temp[j+1]=swap;
                    }
                }
        }
}

int binary(int temp[],int n , int key)
{
    int i ,j , low = 0, high = n-1, mid ;
    while(low<=high)
    {
        if(temp[mid]==key)
        {
            printf("Found the key value.");
            return 0;
        }
        else if(key<temp[mid])
        {
            high=mid-1;
        }
        else 
        {
            low= mid +1;
        }
    }
    return 0;
}

int main()
{
    int i , j , key , n , swap,sort;
    int *temp;
    printf("Enter the numebr of terms:");
    scanf("%d",&n);

    temp= calloc(n, sizeof(int));
    if(temp == NULL)
    { 
        perror("Failed");
        return 1;
    }
    printf("Enter the value:");
    for (i=0 ;i<n;i++)
        {
            scanf("%d",&temp[i]);  
        }
        bubble(temp,n);
    for (i=0;i<n;i++)
        {
            printf("%d ", temp[i]);
        }
    printf("Enter the key value ot be searched:");
    scanf("%d",&key);
    binary(temp,n,key);
    return 0;
}















