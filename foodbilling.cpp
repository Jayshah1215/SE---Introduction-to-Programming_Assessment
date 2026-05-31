#include <stdio.h>

int main() {
    int choice;
    int quantity;
    int amount = 0;
    int totalAmount = 0;
    char moreOrders;

    do {
        printf("\nMenu\n");
        printf("1. Pizza\n   price = 180rs/pcs\n");
        printf("2. Burger\n   price = 100rs/pcs\n");
        printf("3. Dosa\n   price = 120rs/pcs\n");
        printf("4. Idli\n   price = 50rs/pcs\n");
        
        printf("\nPlease Enter your choose... : ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("You have selected Pizza.\n");
                printf("Enter the quantity : ");
                scanf("%d", &quantity);
                amount = 180 * quantity;
                break;
            case 2:
                printf("You have selected Burger.\n");
                printf("Enter the quantity : ");
                scanf("%d", &quantity);
                amount = 100 * quantity;
                break;
            case 3:
                printf("You have selected Dosa.\n");
                printf("Enter the quantity : ");
                scanf("%d", &quantity);
                amount = 120 * quantity;
                break;
            case 4:
                printf("You have selected Idli.\n");
                printf("Enter the quantity : ");
                scanf("%d", &quantity);
                amount = 50 * quantity;
                break;
            default:
                printf("Invalid choice! Please select a valid item.\n");
                amount = 0;
                break;
        }

        if (choice >= 1 && choice <= 4) {
            printf("Amount: %d\n", amount);
            totalAmount += amount; 
            printf("Total Amount is = %d\n", totalAmount);
        }

        printf("Do you want place more orders? y & n : ");
        scanf(" %c", &moreOrders); 

    } while(moreOrders == 'y' || moreOrders == 'Y');

    printf("\nFinal Total Amount is = %d\n", totalAmount);
    printf("Thank you for your order!\n");

    return 0;
}
