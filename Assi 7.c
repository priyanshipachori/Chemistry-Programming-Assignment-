
#include <stdio.h>

int main()
{
    float A, epsilon, l, concentration;

    printf("BEER-LAMBERT LAW CALCULATOR\n");

    printf("\nEnter Absorbance: ");
    scanf("%f", &A);

    printf("Enter Molar Absorptivity: ");
    scanf("%f", &epsilon);

    printf("Enter Path Length: ");
    scanf("%f", &l);

    if (epsilon <= 0 || l <= 0 || A < 0)
    {
        printf("\nInvalid Input!");
        return 0;
    }

    concentration = A / (epsilon * l);

    printf("\nAbsorbance = %.2f", A);

    printf("\nMolar Absorptivity = %.2f", epsilon);

    printf("\nPath Length = %.2f", l);

    printf("\nConcentration = %.6f mol/L",
           concentration);

    return 0;
}

