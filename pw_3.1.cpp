#include "app.h"

// Variant 5: z = f(x, y)

int main()
{
    double a = 0.0, b = 5.0, hx = 0.1;
    double c = 2.0, d = 6.0, hy = 0.12;

    double x, y, z;

    printf("y\\x\t");

    for (x = a; x <= b; x += hx)
    {
        printf("%.3f\t", x);
    }

    printf("\n");

    for (y = c; y <= d; y += hy)
    {
        printf("%.3f\t", y);

        for (x = a; x <= b; x += hx)
        {
            z = sqrt(x * y * (x + y));
            printf("%.3f\t", z);
        }

        printf("\n");
    }

    return 0;
}