#include <stdio.h>
#include <stdlib.h>  // for system("cls") if you want to clear screen

int main() {
    int choice;
    float celsius, fahrenheit;
    char repeat = 'y';

    printf("======================================\n");
    printf("      TEMPERATURE CONVERTER TOOL      \n");
    printf("======================================\n");

    // Main loop – repeat until user chooses to exit
    while (repeat == 'y' || repeat == 'Y') {

        // Optional: clear screen for each iteration (Windows)
        // system("cls");

        printf("\n----------- MENU -----------\n");
        printf("1. Celsius to Fahrenheit\n");
        printf("2. Fahrenheit to Celsius\n");
        printf("3. Exit\n");
        printf("----------------------------\n");
        printf("Enter your choice (1-3): ");

        // Input validation
        if (scanf("%d", &choice) != 1) {
            printf("\nInvalid input! Please enter a number.\n");
            while (getchar() != '\n'); // Clear input buffer
            continue;
        }

        switch (choice) {

            case 1: // Celsius to Fahrenheit
                printf("Enter temperature in Celsius: ");
                if (scanf("%f", &celsius) != 1) {
                    printf("Invalid temperature input!\n");
                    while (getchar() != '\n');
                    break;
                }
                fahrenheit = (celsius * 9.0 / 5.0) + 32.0;
                printf("\nResult:\n");
                printf("%.2f °C = %.2f °F\n", celsius, fahrenheit);
                break;

            case 2: // Fahrenheit to Celsius
                printf("Enter temperature in Fahrenheit: ");
                if (scanf("%f", &fahrenheit) != 1) {
                    printf("Invalid temperature input!\n");
                    while (getchar() != '\n');
                    break;
                }
                celsius = (fahrenheit - 32.0) * 5.0 / 9.0;
                printf("\nResult:\n");
                printf("%.2f °F = %.2f °C\n", fahrenheit, celsius);
                break;

            case 3: // Exit
                printf("\nExiting program... Goodbye! 👋\n");
                return 0;

            default:
                printf("\nInvalid choice! Please select 1, 2, or 3.\n");
        }

        // Ask user if they want to repeat
        printf("\nDo you want to perform another conversion? (y/n): ");
        scanf(" %c", &repeat); // notice the space before %c to consume newline
    }

    printf("\nThank you for using the Temperature Converter!\n");
    return 0;
}
