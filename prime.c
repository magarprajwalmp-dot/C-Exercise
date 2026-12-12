#include <stdio.h>
int main()
{
    int a,b, i,j,prime;
    printf("Enetr the initial limit:\n");
    scanf("%d",&a);
    printf("Enter the final limit:\n");
    scanf("%d",&b);
    for(i=a;i<=b;i++)
    {
        prime=1;
        for(j=2;j*j<=i;j++)
        {
            if(i%j==0)
            {
                prime=0;
                break;
            }
        }
        if(prime){
            printf("%d ",i);
        }
        
    }
    return 0;
}