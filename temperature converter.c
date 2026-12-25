#include <stdio.h>

int main()
{
    int choice;
    float temp, result;

    printf("====================================\n");
    printf("       TEMPERATURE CONVERTER\n");
    printf("====================================\n");

    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    printf("3. Celsius to Kelvin\n");
    printf("4. Kelvin to Celsius\n");
    printf("5. Fahrenheit to Kelvin\n");
    printf("6. Kelvin to Fahrenheit\n");

    printf("\nEnter your choice (1-6): ");

    if (scanf("%d", &choice) != 1)
    {
        printf("Please enter a valid choice.\n");
        return 0;
    }

    switch (choice)
    {
        case 1:
            printf("Enter temperature in Celsius (°C): ");
            if (scanf("%f", &temp) != 1)
            {
                printf("Please enter a valid temperature.\n");
                return 0;
            }
            result = (temp * 9 / 5) + 32;
            printf("Result: %.2f °F\n", result);
            break;

        case 2:
            printf("Enter temperature in Fahrenheit (°F): ");
            if (scanf("%f", &temp) != 1)
            {
                printf("Please enter a valid temperature.\n");
                return 0;
            }
            result = (temp - 32) * 5 / 9;
            printf("Result: %.2f °C\n", result);
            break;

        case 3:
            printf("Enter temperature in Celsius (°C): ");
            if (scanf("%f", &temp) != 1)
            {
                printf("Please enter a valid temperature.\n");
                return 0;
            }
            result = temp + 273.15;
            printf("Result: %.2f K\n", result);
            break;

        case 4:
            printf("Enter temperature in Kelvin (K): ");
            if (scanf("%f", &temp) != 1)
            {
                printf("Please enter a valid temperature.\n");
                return 0;
            }
            if (temp < 0)
            {
                printf("Kelvin cannot be negative.\n");
                return 0;
            }
            result = temp - 273.15;
            printf("Result: %.2f °C\n", result);
            break;

        case 5:
            printf("Enter temperature in Fahrenheit (°F): ");
            if (scanf("%f", &temp) != 1)
            {
                printf("Please enter a valid temperature.\n");
                return 0;
            }
            result = (temp - 32) * 5 / 9 + 273.15;
            printf("Result: %.2f K\n", result);
            break;

        case 6:
            printf("Enter temperature in Kelvin (K): ");
            if (scanf("%f", &temp) != 1)
            {
                printf("Please enter a valid temperature.\n");
                return 0;
            }
            if (temp < 0)
            {
                printf("Kelvin cannot be negative.\n");
                return 0;
            }
            result = (temp - 273.15) * 9 / 5 + 32;
            printf("Result: %.2f °F\n", result);
            break;

        default:
            printf("Please enter a choice between 1 and 6.\n");
    }

    return 0;
}
