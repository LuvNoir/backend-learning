#include <stdio.h>
int main()
{
    double foot,inch,cm;
    scanf("%lf %lf",&foot,&inch);
    cm=(foot * 12 + inch)* 2.54;
    printf("cm=%f",cm);
    return 0;
}
