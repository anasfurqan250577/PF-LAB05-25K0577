#include <stdio.h>

int main() {
    int sectionChoice;
    int sizeChoice, coffeeTypeChoice, qty;
    float price = 0, total = 0, discount = 0;

    printf("===== Restaurant Management System =====\n");
    printf("1. Coffee Shop\n");
    printf("2. Burger Hub\n");
    printf("3. Ice Cream Parlour\n");
    printf("Enter your choice (1-3): ");
    scanf("%d", &sectionChoice);

    switch (sectionChoice) {
        case 1:
            printf("\n--- Welcome to Coffee Shop ---\n");

            
            printf("Choose Coffee Size:\n");
            printf("1. Small (Rs.150)\n");
            printf("2. Medium (Rs.250)\n");
            printf("3. Large (Rs.350)\n");
            printf("Enter your choice: ");
            scanf("%d", &sizeChoice);

            if (sizeChoice == 1) price = 150;
            else if (sizeChoice == 2) price = 250;
            else if (sizeChoice == 3) price = 350;
            else {
                printf("Invalid size choice!\n");
                return 0;
            }

            
            printf("How many coffees do you want? ");
            scanf("%d", &qty);

            if (qty > 1) {
                printf("Check our combo offers!\n");
            }

            total = price * qty;

            if (qty == 2) {
                discount = total * 0.10;
                total -= discount;
                printf("Combo Applied: 10%% OFF\n");
            } else if (qty >= 3) {
                discount = total * 0.20;
                total -= discount;
                printf("Combo Applied: 20%% OFF\n");
            }

            
            printf("\nChoose Coffee Type:\n");
            printf("1. Regular\n");
            printf("2. Cappuccino (+Rs.50)\n");
            printf("3. Latte (+Rs.70)\n");
            printf("Enter your choice: ");
            scanf("%d", &coffeeTypeChoice);

            if (coffeeTypeChoice == 2) total += 50 * qty;
            else if (coffeeTypeChoice == 3) total += 70 * qty;

            
            printf("\n========== BILL ==========\n");
            printf("Coffee Size Price: Rs.%.2f\n", price);
            printf("Quantity: %d\n", qty);
            if (discount > 0) {
                printf("Discount Applied: Rs.%.2f\n", discount);
            }
            if (coffeeTypeChoice == 2) printf("Added Cappuccino Charge: Rs.%d\n", 50 * qty);
            if (coffeeTypeChoice == 3) printf("Added Latte Charge: Rs.%d\n", 70 * qty);
            printf("Total Bill: Rs.%.2f\n", total);
            printf("==========================\n");
            break;

        case 2:
            printf("\nYour order will be handled by Burger Hub.");
            break;

        case 3:
            printf("\nYour order will be handled by Ice Cream Parlour.");
            break;

        default:
            printf("Invalid Section Choice!");
    }

    return 0;
}

