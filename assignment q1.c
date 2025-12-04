#include<stdio.h>
#include<math.h>
int main()
{
    int lemda,m, a1,a2,a3;
    float pi = 3.1416;
    scanf("%d %d %d %d %d", &lemda, &m, &a1,&a2,&a3);


    if(lemda>=380 && lemda <= 750)

    {
        float p = lemda * m;

        double theta1 = (double)asin(p / (a1 * 1000)) * 180 / pi;
        double theta2 = (double)asin(p / (a2 * 1000)) * 180 / pi;
        double theta3 = (double)asin(p / (a3 * 1000)) * 180 / pi;

        if(theta1>theta2 && theta1 > theta3)
        {
            printf("Theta 1\n");
        }
        else if (theta2 > theta1 && theta2 > theta3)
        {
            printf("Theta 2\n");
        }
        else if (theta3 > theta1 && theta3 > theta2)
        {
            printf("Theta 3\n");
        }
    }

    else
    {
        printf("Out of the range. Please enter a valid number");
    }

        return 0;

}
