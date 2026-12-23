
#include <stdio.h>
#include <math.h>

int main() {

    printf("\nSecant Method\n");
    printf("Function: f(x) = x^2 - 4x - 10\n\n");

    float x1, x2, f1, f2, x_new, error;
    
    // Taking two initial guesses
    printf("Enter initial value x1: ");
    scanf("%f", &x1);

    printf("Enter initial value x2: ");
    scanf("%f", &x2);

    error = 1;
    int iteration = 1;

    // Repeat until the required accuracy is reached
    while (error > 0.0001 && iteration <= 100) {

        // Calculate function values at x1 and x2
        f1 = (x1 * x1) - (4 * x1) - 10;
        f2 = (x2 * x2) - (4 * x2) - 10;

        // Check for division by zero
        if (f2 - f1 == 0) {
            printf("Mathematical error: Division by zero.\n");
            return 1;
        }

        // Secant Method formula
        x_new = x2 - (f2 * (x2 - x1) / (f2 - f1));

        // Calculate absolute error
        error = fabs(x_new - x2);

        // Update previous and current approximations
        x1 = x2;
        x2 = x_new;

        iteration++;
    }

    // Display the result
    if (error <= 0.0001) {
        printf("\nRoot = %.4f\n", x_new);
        printf("Iterations = %d\n", iteration - 1);
    }
    else {
        printf("\nMethod did not converge within 100 iterations.\n");
    }

    return 0;
}
