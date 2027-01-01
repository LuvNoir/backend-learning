#include <stdio.h>
#include <math.h>
int main()
{
    double a,b,c;
    double x1,x2;
    scanf("%lf %lf %lf",&a,&b,&c);

    double delta=b*b-4*a*c;
    if (delta > 0)
    {
        x1=(-1*b + sqrt(delta))/(2*a);
        x2=(-1*b - sqrt(delta))/(2*a);
        printf("x1=%8.3f\nx2=%8.3f\n",x1,x2);
    }
    else if (fabs(delta) < 1e-5)
    {
        x1=x2=(-1*b)/(2*a);
        printf("x1=%8.3f\nx2=%8.3f\n",x1,x2);
    }
    else
        printf("No roots\n");
    return 0;
}