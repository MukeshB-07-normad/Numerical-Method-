
#include <stdio.h>
#include <math.h>

int main() {

    printf("\n");
    printf("Newton-Raphson Method for function F(x) = x^2 - 3x + 2\n\n");

    float x, xn, fun, error, dfun;

    error = 1;

    printf("Enter initial value: ");
    scanf("%f", &x);

    printf("F(x) = x^2 - 3x + 2\n");
    printf("F'(x) = 2x - 3\n\n");

    int count = 1;

    while (error > 0.0001 && count <= 100) {

        fun = (x * x) - (3 * x) + 2;
        dfun = (2 * x) - 3;

        if (dfun == 0) {
            printf("Mathematical error: Derivative is zero.\n");
            return 1;
        }

        xn = x - (fun / dfun);

        error = fabs(xn - x);

        x = xn;

        count++;
    }

    if (error <= 0.0001) {
        printf("Root = %.4f\n", x);
    }
    else {
        printf("Method did not converge within 100 iterations.\n");
    }

    return 0;
}
