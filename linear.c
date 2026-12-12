#include<stdio.h>
int main()
{
    int marks[100];
    int n,i,key,found=0;
    printf("Enter number of students : ");
    scanf("%d",&n);
    printf("Enter Marks\n");
    for(i=0;i<n;i++)
        scanf("%d",&marks[i]);
    printf("Enter mark to search : ");
    scanf("%d",&key);
    for(i=0;i<n;i++)
    {
        if(marks[i]==key)
        {
            found=1;
            printf("\nMark Found at Position %d\n",i+1);
            break;
        }
    }
    if(!found)
        printf("\nMark Not Found\n");
    return 0;
}
