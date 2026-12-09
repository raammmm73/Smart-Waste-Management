#include <stdio.h>

int main() {
    double wet_waste, dry_waste, hazard_waste;
    double total_waste, segregated_percent;

    // Read wet, dry and hazardous waste weights
    scanf("%lf %lf %lf", &wet_waste, &dry_waste, &hazard_waste);

    // Check whether all inputs are within the allowed range
    if (wet_waste < 0 || wet_waste > 100000 ||
        dry_waste < 0 || dry_waste > 100000 ||
        hazard_waste < 0 || hazard_waste > 100000) {
        return 0;
    }

    // Calculate the total waste
    total_waste = wet_waste + dry_waste + hazard_waste;

    printf("Total Waste: %.2f kg\n", total_waste);

    // Handle the case where no waste is recorded
    if (total_waste == 0) {
        printf("NO WASTE RECORDED");
    } 
    else {
        // Calculate the correctly segregated percentage
        segregated_percent =
            ((wet_waste + dry_waste) / total_waste) * 100;

        printf("Correctly Segregated: %.2f%%", segregated_percent);
    }

    return 0;
}
