#include <stdio.h>
#include <string.h>

/* Global declaration of variables for product details */
char Name[20];
float Price;
int Quantity;
int expiryDay, expiryMonth, expiryYear;

/* Function to add new products */
void add() {
    printf("Enter product name: ");
    scanf("%s", Name);

    printf("Enter product price: ");
    scanf("%f", &Price);

    printf("Enter product quantity: ");
    scanf("%d", &Quantity);

    printf("Enter expiry date (DD MM YYYY): ");
    scanf("%d %d %d", &expiryDay, &expiryMonth, &expiryYear);

    printf("Product added successfully!\n");
}

/* Function to update stock */
void update() {
    int newQuantity;
    printf("Current stock of the product %s: %d\n", Name, Quantity);
    printf("Enter new stock quantity: ");
    scanf("%d", &newQuantity);

    Quantity = newQuantity;
    printf("Stock updated successfully!\n");
}

/* Function to generate inventory report */
void report() {
    printf("\n----- Inventory Report -----\n");
    printf("Product Name: %s\n", Name);
    printf("Product Price: %.2f\n", Price);
    printf("Product Quantity: %d\n", Quantity);
    printf("Expiry Date: %02d/%02d/%04d\n",
           expiryDay, expiryMonth, expiryYear);
    printf("----------------------------\n");
}

/* Function to calculate discounted price */
void discount() {
    float discountedPrice = Price * 0.8;
    printf("\n-------- Discounted Price --------\n");
    printf("Original Price of %s: %.2f\n", Name, Price);
    printf("Discounted Price of %s: %.2f\n", Name, discountedPrice);
    printf("----------------------------------\n");
}

/* Function to check expiry date */
void expiry() {
    int currentDay, currentMonth, currentYear;

    printf("Enter today's date (DD MM YYYY): ");
    scanf("%d %d %d", &currentDay, &currentMonth, &currentYear);

    if (currentYear > expiryYear ||
       (currentYear == expiryYear && currentMonth > expiryMonth) ||
       (currentYear == expiryYear && currentMonth == expiryMonth && currentDay > expiryDay)) {

        printf("The product %s has expired.\n", Name);
    } else {
        printf("The product %s has not expired.\n", Name);
        printf("Expiry Date: %02d/%02d/%04d\n",
               expiryDay, expiryMonth, expiryYear);
    }
}

/* Function to alert low stock */
void lowStock() {
    int threshold;
    printf("Enter the stock threshold: ");
    scanf("%d", &threshold);

    if (Quantity < threshold) {
        printf("ALERT: Stock for %s is low! Current stock: %d\n", Name, Quantity);
    } else {
        printf("Stock for %s is sufficient. Current stock: %d\n", Name, Quantity);
    }
}

int main() {
    int choice = 0;

    while (choice != 7) {
        printf("\n------- Inventory Management System -------\n");
        printf("1. Add Product\n");
        printf("2. Update Stock\n");
        printf("3. Generate Inventory Report\n");
        printf("4. Apply Discount\n");
        printf("5. Check Expiry\n");
        printf("6. Low Stock Alert\n");
        printf("7. Exit\n");
        printf("Note: 20 percent discount on each product\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1)
            add();
        else if (choice == 2)
            update();
        else if (choice == 3)
            report();
        else if (choice == 4)
            discount();
        else if (choice == 5)
            expiry();
        else if (choice == 6)
            lowStock();
        else if (choice == 7)
            printf("Exiting the program...\n");
        else
            printf("Invalid choice. Please try again.\n");
    }

    return 0;
}
