#include <stdio.h>
 int main()
{
    double I,bonus;
    int level;
    scanf("%lf",&I);
    if (I<=10)
    {
        level=1;
    }
    else if (I<=20)
    {
        level=2;
    }
    else if (I<=40)
    {
        level=3;
    }
    else if (I<=60)
    {
        level=4;
    }
    else if (I<=100)
    {
        level=5;
    }
    else
    {
        level=6;
    }
    switch (level)
    {
        case 1:
            bonus=I*0.1;
            break;
        case 2:
            bonus=10*0.1+(I-10)*0.075;
            break;
        case 3:
            bonus=10*0.1+10*0.075+(I-20)*0.05;
            break;
        case 4:
            bonus=10*0.1+10*0.075+20*0.05+(I-40)*0.03;
            break;
        case 5:
            bonus=10*0.1+10*0.075+20*0.05+20*0.03+(I-60)*0.015;
            break;
        case 6:
            bonus=10*0.1+10*0.075+20*0.05+20*0.03+40*0.015+(I-100)*0.01;
            break;
        default:
            bonus=0;
    }
    printf("%.4f\n",bonus);
    return 0;
}