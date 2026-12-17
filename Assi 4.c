
#include <stdio.h>
#include <string.h>

int main()
{
    int choice;

    printf("POLYMER IDENTIFICATION SYSTEM");

    printf("\n\n1. PVC");
    printf("\n2. PMMA");
    printf("\n3. Teflon");
    printf("\n4. Nylon-6");
    printf("\n5. Nylon-6,6");
    printf("\n6. Polyester");
    printf("\n7. Phenol Formaldehyde");
    printf("\n8. Urea Formaldehyde");
    printf("\n9. Buna-N");
    printf("\n10. Buna-S");
    printf("\n11. PLA (Biodegradable)");

    printf("\n\nEnter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("\nPolymer: PVC");
            printf("\nType: Thermoplastic");
            printf("\nMonomer: Vinyl Chloride");
            printf("\nProperties: Strong and chemical resistant.");
            printf("\nUses: Pipes and cable insulation.");
            break;

        case 2:
            printf("\nPolymer: PMMA");
            printf("\nType: Thermoplastic");
            printf("\nMonomer: Methyl Methacrylate");
            printf("\nProperties: Transparent and lightweight.");
            printf("\nUses: Lenses and safety screens.");
            break;

        case 3:
            printf("\nPolymer: Teflon");
            printf("\nType: Thermoplastic");
            printf("\nMonomer: Tetrafluoroethylene");
            printf("\nProperties: Non-stick and heat resistant.");
            printf("\nUses: Non-stick cookware and seals.");
            break;

        case 4:
            printf("\nPolymer: Nylon-6");
            printf("\nType: Thermoplastic");
            printf("\nMonomer: Caprolactam");
            printf("\nProperties: Strong and abrasion resistant.");
            printf("\nUses: Fibres and machine parts.");
            break;

        case 5:
            printf("\nPolymer: Nylon-6,6");
            printf("\nType: Thermoplastic");
            printf("\nMonomers: Adipic Acid and Hexamethylene Diamine");
            printf("\nProperties: Strong and tough.");
            printf("\nUses: Tyre cords and textiles.");
            break;

        case 6:
            printf("\nPolymer: Polyester (PET)");
            printf("\nType: Thermoplastic");
            printf("\nMonomers: Ethylene Glycol and Terephthalic Acid");
            printf("\nProperties: Strong and crease resistant.");
            printf("\nUses: Clothes and plastic bottles.");
            break;

        case 7:
            printf("\nPolymer: Phenol Formaldehyde");
            printf("\nType: Thermosetting");
            printf("\nMonomers: Phenol and Formaldehyde");
            printf("\nProperties: Hard and heat resistant.");
            printf("\nUses: Electrical switches and handles.");
            break;

        case 8:
            printf("\nPolymer: Urea Formaldehyde");
            printf("\nType: Thermosetting");
            printf("\nMonomers: Urea and Formaldehyde");
            printf("\nProperties: Hard and rigid.");
            printf("\nUses: Adhesives and plywood.");
            break;

        case 9:
            printf("\nPolymer: Buna-N");
            printf("\nType: Synthetic Rubber");
            printf("\nMonomers: Butadiene and Acrylonitrile");
            printf("\nProperties: Oil resistant.");
            printf("\nUses: Oil seals and hoses.");
            break;

        case 10:
            printf("\nPolymer: Buna-S");
            printf("\nType: Synthetic Rubber");
            printf("\nMonomers: Butadiene and Styrene");
            printf("\nProperties: Tough and abrasion resistant.");
            printf("\nUses: Tyres and footwear.");
            break;

        case 11:
            printf("\nPolymer: PLA");
            printf("\nType: Biodegradable Thermoplastic");
            printf("\nMonomer: Lactic Acid");
            printf("\nProperties: Biodegradable under suitable conditions.");
            printf("\nUses: Compostable packaging.");
            break;

        default:
            printf("\nInvalid choice!");
    }

    return 0;
}

