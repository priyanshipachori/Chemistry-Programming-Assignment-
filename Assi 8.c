
#include <stdio.h>

int main()
{
    float peak;

    printf("IR FUNCTIONAL GROUP IDENTIFICATION\n");

    printf("\nEnter IR peak value (cm-1): ");
    scanf("%f", &peak);

    if (peak <= 0)
    {
        printf("\nInvalid peak value!");
        return 0;
    }

    printf("\nIR Peak = %.2f cm-1", peak);

    if (peak >= 1680 && peak <= 1720)
    {
        printf("\nFunctional Group: C=O");
        printf("\nGroup Name: Carbonyl Group");
    }
    else if (peak >= 3200 && peak <= 3600)
    {
        printf("\nFunctional Group: O-H");
        printf("\nGroup Name: Hydroxyl Group");
    }
    else if (peak >= 2850 && peak <= 3000)
    {
        printf("\nFunctional Group: C-H");
        printf("\nGroup Name: C-H Bond");
    }
    else
    {
        printf("\nNo matching functional group found");
        printf("\nPlease check the IR peak value.");
    }

    return 0;
}

