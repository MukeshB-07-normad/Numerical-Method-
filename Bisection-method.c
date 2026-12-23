
#include <stdio.h>
#include <math.h>

int main() {

    printf("\nBisection Method\n");
    printf("Function: f(x) = x^3 - 4x - 9\n\n");

    float a, b, fa, fb, xn, fn, error;

    // Taking two initial limits
    printf("Enter lower limit a: ");
    scanf("%f", &a);

    printf("Enter upper limit b: ");
    scanf("%f", &b);

    // Calculate function values at initial limits
    fa = (a * a) - (4 * a) - 10;
    fb = (b * b) - (4 * b) - 10;

    // Check whether the interval contains a sign change
    if (fa * fb >= 0) {
        printf("Invalid interval. Choose values with opposite signs.\n");
        return 1;
    }

    error = 1;
    int iteration = 1;

    // Repeat until the required accuracy is reached
    while (error > 0.0001 && iteration <= 100) {

        // Calculate midpoint
        xn = (a + b) / 2;

        // Calculate function value at midpoint
        fn = (xn * xn * xn) - (4 * xn) - 9;

        // Calculate error
        error = fabs((b - a) / 2);

        // Update interval based on sign change
        if (fa * fn < 0) {
            b = xn;
            fb = fn;
        }
        else {
            a = xn;
            fa = fn;
        }

        iteration++;
    }

    // Display the result
    if (error <= 0.0001) {
        printf("\nRoot = %.4f\n", xn);
        printf("Iterations = %d\n", iteration - 1);
    }
    else {
        printf("\nMethod did not converge within 100 iterations.\n");
    }

    return 0;
}
