 Distance, Speed, Time & Fuel Mileage Calculator

Roll Number: 2601100CSE0032  
Name: K. Swagat Choudary  

This Projects working:
This is a menu-driven C program that solves for missing kinematic quantities and calculates fuel efficiency and trip costs:
Distance:distance = speed * time`
Speed:`speed = distance / time`
Time: `time = distance / speed`
Fuel Mileage & Trip Cost: `mileage = distance / fuelLiters` and `tripCost = fuelLiters * fuelPrice`

The program runs in a continuous loop until the user chooses to exit, and validates inputs to reject negative values and zero or negative divisors.

## How to Compile and Run

1. Open a terminal in the project folder.
2. Compile the program using GCC:
   ```bash
   gcc main.c -o calculator
  SAMPLE INPUT AND OUTPUT-
  === Distance, Speed, Time & Fuel Mileage Calculator ===
1. Calculate Distance (km)
2. Calculate Speed (km/h)
3. Calculate Time (hours)
4. Calculate Fuel Mileage (km/l) & Trip Fuel Cost
5. Exit
Enter your choice (1-5): 1
Enter speed (km/h): 60
Enter time (hours): 2.5
Distance = 150.00 km

=== Distance, Speed, Time & Fuel Mileage Calculator ===
1. Calculate Distance (km)
2. Calculate Speed (km/h)
3. Calculate Time (hours)
4. Calculate Fuel Mileage (km/l) & Trip Fuel Cost
5. Exit
Enter your choice (1-5): 4
Enter distance (km): 150
Enter fuel used (liters): 10
Enter fuel price (per liter): 105
Fuel Mileage = 15.00 km/l
Trip Fuel Cost = 1050.00

=== Distance, Speed, Time & Fuel Mileage Calculator ===
1. Calculate Distance (km)
2. Calculate Speed (km/h)
3. Calculate Time (hours)
4. Calculate Fuel Mileage (km/l) & Trip Fuel Cost
5. Exit
Enter your choice (1-5): 5
Exiting calculator. Goodbye!
