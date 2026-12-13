#include <stdio.h>
int getnumber();
int main()
{
    int result = getnumber();
    printf("%d", result);
}

int getnumber()
{
    return 10;
}