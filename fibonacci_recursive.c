#include <stdio.h>
int fibo(int n);
int main()
{
    int i, n;
    int res;
    printf("Enter the no of terms:");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        res=fibo(n);
        printf("%d\t",fibo(i));
    }
}
int fibo(int n)
{
    if (n == 0 || n == 1)
    {
        return 1;
    }
    else
    {
        return fibo(n - 1) + fibo(n - 2);
    }
}