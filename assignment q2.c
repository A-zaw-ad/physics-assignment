#include <stdio.h>
#include<math.h>
int main()
{
    int m1=3, m2=2, lemda1=530, lemda2=700, theta1=65;
    double pi= 3.1416;
    double rad= 65 * (pi/180);
    double p= m1*lemda1 * pow(10, -9);
    double a= (double) (p/sin(rad));

    double q= m2 * lemda2 * pow(10, -9);
    double theta2= asin(q/a) * 180/pi;
    printf("%lf", theta2);
    return 0;
}
