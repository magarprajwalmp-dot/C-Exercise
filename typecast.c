#include <stdio.h>
int main()
{
int a=7,b=3;
float result;
result=a/b;
printf("Integer Division:%.f2f\n",result);
result=(float)a/b;
printf("Decimal Division:%.2f\n",result);
printf("\a");
return 0;
}
