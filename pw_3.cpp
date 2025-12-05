#include "app.h"

// Variant 5: y = f(x)

int main()
{
    double a = -6.0, b = 6.0, h = 0.15, x;

    printf("x\t\ty\n");

    for (x = a; x <= b; x += h)
    {
        double y;

        if (x < -4.0)
        {
            y = sqrt(x * x - 4.0);
        }
        else if (x <= 4.0)
        {
            y = fabs(x + 1.0);
        }
        else
        {
            y = -sqrt(x * x - 4.0);
        }

        printf("%.3f\t%.3f\n", x, y);
    }

    return 0;
}