
#include <stdio.h>

int main()
{
    float wavelength;
    double frequency, wavenumber;
    double c = 3.0e8;

    printf("WAVELENGTH TO FREQUENCY CONVERSION\n");

    printf("Enter wavelength in micrometres: ");
    scanf("%f", &wavelength);

    if (wavelength <= 0)
    {
        printf("Invalid wavelength!");
        return 0;
    }

    // Convert micrometre into metre
    double lambda = wavelength * 1.0e-6;

    // Calculate frequency
    frequency = c / lambda;

    // Calculate wavenumber in cm-1
    wavenumber = 1.0 / (lambda * 100);

    printf("\nWavelength = %.2f micrometres", wavelength);

    printf("\nFrequency = %.3e Hz", frequency);

    printf("\nWavenumber = %.2f cm-1", wavenumber);

    return 0;
}
89
