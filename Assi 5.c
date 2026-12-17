
#include <stdio.h>

int main()
{
    int z, i;
    int electrons[4] = {0, 0, 0, 0};
    int capacity[4] = {2, 8, 8, 2};
    int n;

    printf("ELECTRONIC CONFIGURATION CALCULATOR");

    printf("\nEnter Atomic Number (1-20): ");
    scanf("%d", &z);

    if (z < 1 || z > 20)
    {
        printf("Invalid Atomic Number!");
        return 0;
    }

    n = z;

    for (i = 0; i < 4; i++)
    {
        if (n >= capacity[i])
        {
            electrons[i] = capacity[i];
            n = n - capacity[i];
        }
        else
        {
            electrons[i] = n;
            n = 0;
        }
    }

    printf("\nElectronic Configuration: ");

    for (i = 0; i < 4; i++)
    {
        if (electrons[i] > 0)
            printf("%d ", electrons[i]);
    }

    printf("\n");

    if (z <= 2)
        printf("Period: 1");
    else if (z <= 10)
        printf("Period: 2");
    else if (z <= 18)
        printf("Period: 3");
    else
        printf("Period: 4");

    printf("\n");

    if (z == 2 || z == 10 || z == 18)
        printf("Block: p-block (He is s-block)");
    else if (z == 1 || z == 3 || z == 4 ||
             z == 11 || z == 12 || z == 19 || z == 20)
        printf("Block: s-block");
    else
        printf("Block: p-block");

    printf("\n");

    if (z <= 2)
        printf("Valence Electrons: %d", z);
    else
        printf("Valence Electrons: %d",
               electrons[0] + electrons[1] +
               electrons[2] + electrons[3] -
               (z <= 10 ? 2 : (z <= 18 ? 10 : 18)));

    printf("\nClassification: Representative Element");

    return 0;
}

