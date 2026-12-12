#include <stdio.h>
int main()
{
    int n,i,marks;
    int a=0,b=0,c=0,d=0,f=0;
    printf("enter number of students:");
    scanf("%d", &n);
    printf("enter their marks accordingly:\n");
    for(i=1;i<=n;i++)
    {
        scanf("%d", &marks);
        if(marks<0 || marks>100)
            printf("Invalid marks\n");
        else if(marks>=90)
        {
            printf("A\n");
            a++;
        }
        else if(marks>=80)
        {
            printf("B\n");
            b++;
        }
        else if(marks>=70)
        {
            printf("C\n");
            c++;
        }
        else if(marks>=60)
        {
            printf("D\n");
            d++;
        }
        else
        {
            printf("F\n");
            f++;
        }
    }
    printf("A=%d B=%d C=%d D=%d F=%d", a,b,c,d,f);
    return 0;
}
