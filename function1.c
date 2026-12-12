#include <stdio.h>
int evenodd(int);
int main()
{
    int num, flag;
    printf("\n Enter the number: ");
    scanf("%d",&num);
    flag=evenodd(num);
    if(flag==1)
    {
        printf("%d is even.",num);
    }
    else{
        printf("%d is odd",num);
    }
    return 0;
}
int evenodd(int a)
{
    if(a%2==0)
    {
        return 1 ;
    }
    else return 0;
}