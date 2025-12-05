#include "app.h"

// Variant 34: z = f(x, y)

int main()
{
    double ax = -2.0, bx = 4.0, hx = 0.12;
    double ay = -3.0, by = 6.0, hy = 0.15;

    double x, y, z;

    printf("y\\x\t");

    for (x = ax; x <= bx; x += hx)
    {
        printf("%.3f\t", x);
    }

    printf("\n");

    for (y = ay; y <= by; y += hy)
    {
        printf("%.3f\t", y);

        for (x = ax; x <= bx; x += hx)
        {
            z = 2 * atan(3 * x + y);
            printf("%.3f\t", z);
        }

        printf("\n");
    }

    return 0;
}