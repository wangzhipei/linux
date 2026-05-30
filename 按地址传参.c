#include <stdio.h>
int main()
{
    int year=2025;
    int *p=&year;
    *p=2026;
    printf("this year is %d/n",*p);
}