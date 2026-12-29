#include <stdio.h>
int main()
{
    int marks= 85;
    float cgpa =8.6;
    char grade='A';
    int *p=&marks;
    float *pp=&cgpa;
    char *ppp=&grade;
    printf("%d\n",marks);
    printf("%c\n",grade);
    printf("%f\n",cgpa);
    *p=90;
    *pp=9.0;
    *ppp='O';
    printf("%d\n",marks);
    printf("%c\n",grade);
    printf("%f\n",cgpa);

    return 0;
}