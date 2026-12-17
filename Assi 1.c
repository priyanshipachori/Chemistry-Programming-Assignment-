
#include <stdio.h>

int main()
{
    float volume, calcium, magnesium;
    float lime, soda, total;
    int choice;

    printf("WATER SOFTENING CALCULATOR\n");

    printf("Enter volume of water (Litres): ");
    scanf("%f", &volume);

    printf("Enter Calcium hardness (mg/L): ");
    scanf("%f", &calcium);

    printf("Enter Magnesium hardness (mg/L): ");
    scanf("%f", &magnesium);

    if (volume <= 0 || calcium < 0 || magnesium < 0)
    {
        printf("Invalid input!");
        return 0;
    }

    lime = 0.74 * (calcium + 2 * magnesium)
           * volume / 1000000;

    soda = 1.06 * (calcium + magnesium)
           * volume / 1000000;

    total = lime + soda;

    printf("\nLime Requirement = %.4f kg", lime);
    printf("\nSoda Requirement = %.4f kg", soda);
    printf("\nTotal Chemical Requirement = %.4f kg", total);

    printf("\n\nWATER SOFTENING METHODS");
    printf("\n1. Lime-Soda Process");
    printf("\n2. Zeolite Process");
    printf("\n3. Ion Exchange Process");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("\nLIME-SODA PROCESS");
            printf("\nPrinciple: Lime and soda react with calcium");
            printf(" and magnesium salts to form precipitates.");
            printf("\nAdvantages: Economical and suitable for");
            printf(" large-scale water treatment.");
            break;

        case 2:
            printf("\nZEOLITE PROCESS");
            printf("\nPrinciple: Sodium zeolite exchanges sodium");
            printf(" ions with calcium and magnesium ions.");
            printf("\nAdvantages: Simple operation and effective");
            printf(" removal of hardness.");
            break;

        case 3:
            printf("\nION EXCHANGE PROCESS");
            printf("\nPrinciple: Ion exchange resins remove");
            printf(" positive and negative ions from water.");
            printf("\nAdvantages: Produces highly purified water.");
            break;

        default:
            printf("\nInvalid choice!");
    }

    return 0;
}


