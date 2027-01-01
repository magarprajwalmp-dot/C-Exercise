#include <stdio.h>
#include<string.h>
int main()
{
    int i; 
    char str_[10]="Hello";
    char *s=str_;
    for(i=1;i<=strlen(str_);i++)
        {
            printf("%.*s\n",i,str_);
        }
    return 0;
}