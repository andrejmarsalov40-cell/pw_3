#include "app.h"

// Variant 34: y = f(x)

int main()
{
    double a = -5.0, b = 4.0, h = 0.12, x;

    printf("x\t\ty\n");

    for (x = a; x <= b; x += h)
    {
        double y;

        if (x <= -4.0)
        {
            y = x * x * x - 2.0;
        }
        else if (x < 3.0)
        {
            y = 3.0 - x;
        }
        else
        {
            y = 3.0 * x - 2.0 * x * x * x;
        }

        printf("%.3f\t%.3f\n", x, y);
    }

    return 0;
}