#include <stdio.h>
int main()
{
    int d = 0, i, c, n;
    printf("Enter the number:");
    scanf("%d", &n);
    int z = n;
    while (n != 0)
    {
        c = n % 10;
        d = d * 10 + c;
        n = n / 10;
    }
    printf("The reverse is:%d\n", d);

    if (z == d)
    {
        printf("Palindorme\nf");
    }
    else
    {
        printf("Not Palindrome");
    }
    return 0;
}