
#include <stdio.h>

int main()
{
    float v40, v100, ratio;
    float L, U, VI;
    float flash, fire;
    float cloud, pour;
    float VI1, VI2;

    printf("LUBRICANT PROPERTY CALCULATOR\n");

    printf("Enter viscosity at 40 C: ");
    scanf("%f", &v40);

    printf("Enter viscosity at 100 C: ");
    scanf("%f", &v100);

    if (v40 < 0 || v100 <= 0)
    {
        printf("Invalid viscosity values!");
        return 0;
    }

    ratio = v40 / v100;

    printf("\nViscosity Ratio = %.2f", ratio);

    printf("\n\nEnter standard table L value: ");
    scanf("%f", &L);

    printf("Enter standard table U value: ");
    scanf("%f", &U);

    if (L == v40)
    {
        printf("VI cannot be calculated.");
    }
    else
    {
        VI = ((L - U) / (L - v40)) * 100;

        printf("\nViscosity Index = %.2f", VI);
    }

    printf("\n\nEnter Flash Point: ");
    scanf("%f", &flash);

    printf("Enter Fire Point: ");
    scanf("%f", &fire);

    if (fire > flash)
        printf("\nFire point is higher than flash point.");
    else
        printf("\nFire point should normally be higher.");

    printf("\n\nEnter Cloud Point: ");
    scanf("%f", &cloud);

    printf("Enter Pour Point: ");
    scanf("%f", &pour);

    printf("\nCloud Point = %.2f C", cloud);
    printf("\nPour Point = %.2f C", pour);

    printf("\n\nCOMPARE TWO LUBRICANTS");

    printf("\nEnter VI of Lubricant 1: ");
    scanf("%f", &VI1);

    printf("Enter VI of Lubricant 2: ");
    scanf("%f", &VI2);

    if (VI1 > VI2)
        printf("\nLubricant 1 has higher VI.");
    else if (VI2 > VI1)
        printf("\nLubricant 2 has higher VI.");
    else
        printf("\nBoth lubricants have equal VI.");

    return 0;
}


