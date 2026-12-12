#include <stdio.h>
int FACT(int n);
int main()
{
    int num, result;
    printf("Enter the number:");
    scanf("%d", &num);
    result = FACT(num);
    printf("%d is the factorial:", result);
}
int FACT(int n)
{
    if (n == 1)
    {
        return 1;
    }
    else
    {
        return n * FACT(n - 1);
    }
}