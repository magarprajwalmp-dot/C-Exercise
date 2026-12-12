#include <stdio.h>
int main()
{
    int x=2, *p1;
    float y=2.3, *p2;
    char z='A', *p3 ;
    p1=&x;
    p2=&y;
    p3=&z;
    printf("%d\n",*p1);
    printf("%f\n",*p2);
    printf("%c\n",*p3);
    return 0;

}