#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    char cars[6][20] = {
        "Tesla Model S",
        "BMW X5",
        "Audi A6",
        "Toyota Fortuner",
        "Hyundai Creta",
        "Mercedes Benz"
    };

    char chocolates[6][20] = {
        "Dairy Milk",
        "KitKat",
        "5 Star",
        "Snickers",
        "Ferrero Rocher",
        "Perk"
    };

    int choice, index;

    srand(time(0));   // random seed

    printf("\n========== LUCKY DRAW LOTTERY ==========\n");
    printf("1. Try Your Luck for Car 🚗\n");
    printf("2. Try Your Luck for Chocolate 🍫\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    index = rand() % 6;   // 0 to 5 random number

    printf("\n---------------------------------------\n");

    if(choice == 1)
    {
        printf("🎉 Congratulations! You won a CAR:\n");
        printf("👉 %s 🚗\n", cars[index]);
    }
    else if(choice == 2)
    {
        printf("🎉 Congratulations! You won a CHOCOLATE:\n");
        printf("👉 %s 🍫\n", chocolates[index]);
    }
    else
    {
        printf("❌ Invalid Choice! Please run again.\n");
    }

    printf("---------------------------------------\n");
    return 0;
}

