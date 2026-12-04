#include <stdio.h>
int a = 0;
int main()
{
    int b = 0;
    long c = 1000;
    char d = 'a';
    // terminate charactor
    char name[] = "kong"; // {'k', 'o', 'n', 'g', /0}

    float e = 10.0;
    double f = 100.0;

    unsigned long long g =1000000;

    //printf("%d \n", (int)sizeof(long));
    //printf("%10.2lf\n", g);

    int sec = 365 * 24 * 60 * 60;
    int multi = sec * 100;
    printf("%d\n", multi);

}