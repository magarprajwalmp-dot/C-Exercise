#include <stdio.h>

enum WEEK
{
    Sunday,
    Monday,
    Tuesday,
};

int main()
{
    enum WEEK day;
    day = Tuesday;
    printf("Tuesday=%d", day + 1);
    return 0;
}