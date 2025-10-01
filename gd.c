#include <stdio.h>


double get_double(const char *prompt, double min, double max) {
    double input;
    do {
        printf("%s", prompt);
        if (scanf("%lf", &input) != 1) {
            // invalid input handling
            printf("Invalid input, please enter a number.\n");
            while (getchar() != '\n'); // clear input buffer
            continue;
        }
        if (input < min) printf("Must be at least %.2f\n", min);
        if (input > max) printf("Must be at most %.2f\n", max);
    } while (input < min || input > max);
    return input;
}
