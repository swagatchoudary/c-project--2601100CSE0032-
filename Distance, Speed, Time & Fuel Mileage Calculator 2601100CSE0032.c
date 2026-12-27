#include <stdio.h>

int main() {
    int choice;
    double distanceKm, timeHours, speedKmh;
    double fuelLiters, fuelPrice, mileage, tripCost;

    do {
        printf("\n=== Distance, Speed, Time & Fuel Mileage Calculator ===\n");
        printf("1. Calculate Distance (km)\n");
        printf("2. Calculate Speed (km/h)\n");
        printf("3. Calculate Time (hours)\n");
        printf("4. Calculate Fuel Mileage (km/l) & Trip Fuel Cost\n");
        printf("5. Exit\n");
        printf("Enter your choice (1-5): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter speed (km/h): ");
                scanf("%lf", &speedKmh);
                printf("Enter time (hours): ");
                scanf("%lf", &timeHours);

                if (speedKmh < 0 || timeHours < 0) {
                    printf("Error: Speed and time cannot be negative.\n");
                } else {
                    distanceKm = speedKmh * timeHours;
                    printf("Distance = %.2lf km\n", distanceKm);
                }
                break;

            case 2:
                printf("Enter distance (km): ");
                scanf("%lf", &distanceKm);
                printf("Enter time (hours): ");
                scanf("%lf", &timeHours);

                if (timeHours <= 0) {
                    printf("Error: Time must be greater than 0.\n");
                } else if (distanceKm < 0) {
                    printf("Error: Distance cannot be negative.\n");
                } else {
                    speedKmh = distanceKm / timeHours;
                    printf("Speed = %.2lf km/h\n", speedKmh);
                }
                break;

            case 3:
                printf("Enter distance (km): ");
                scanf("%lf", &distanceKm);
                printf("Enter speed (km/h): ");
                scanf("%lf", &speedKmh);

                if (speedKmh <= 0) {
                    printf("Error: Speed must be greater than 0.\n");
                } else if (distanceKm < 0) {
                    printf("Error: Distance cannot be negative.\n");
                } else {
                    timeHours = distanceKm / speedKmh;
                    printf("Time = %.2lf hours\n", timeHours);
                }
                break;

            case 4:
                printf("Enter distance (km): ");
                scanf("%lf", &distanceKm);
                printf("Enter fuel used (liters): ");
                scanf("%lf", &fuelLiters);
                printf("Enter fuel price (per liter): ");
                scanf("%lf", &fuelPrice);

                if (fuelLiters <= 0) {
                    printf("Error: Fuel used must be greater than 0.\n");
                } else if (distanceKm < 0 || fuelPrice < 0) {
                    printf("Error: Distance and fuel price cannot be negative.\n");
                } else {
                    mileage = distanceKm / fuelLiters;
                    tripCost = fuelLiters * fuelPrice;
                    printf("Fuel Mileage = %.2lf km/l\n", mileage);
                    printf("Trip Fuel Cost = %.2lf\n", tripCost);
                }
                break;

            case 5:
                printf("Exiting calculator. Goodbye!\n");
                break;

            default:
                printf("Invalid choice. Please select between 1 and 5.\n");
                break;
        }
    } while (choice != 5);

    return 0;
}