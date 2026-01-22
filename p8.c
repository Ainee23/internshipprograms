#include <stdio.h>
#include <string.h>

// --- Structure Definition  ---
struct Product {
    int id;
    char name[50];
    char category[30];
    int quantity;
    float price;
    int active; // 1 = available, 0 = deleted
};

// Global variables to keep it simple
struct Product inventory[100]; // Array to store up to 100 products
int count = 0;                 // Keeps track of how many products are in the list

// --- Function Prototypes ---
int login();
void addProduct();
void displayProducts();
void searchProduct();
void sortProducts();
void updateProduct();
void deleteProduct();

int main() {
    // 1. Login Functionality
    if (login() == 0) {
        return 0; // Terminate program if login fails
    }

    int choice;
    do {
        // Menu Options
        printf("\n===== PRODUCT INVENTORY MANAGEMENT =====\n");
        printf("1. Add Product\n");
        printf("2. Display All Products\n");
        printf("3. Search Product by ID\n");
        printf("4. Sort Products by Price\n");
        printf("5. Update Product By ID\n");
        printf("6. Delete Product By ID\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addProduct(); break;
            case 2: displayProducts(); break;
            case 3: searchProduct(); break;
            case 4: sortProducts(); break;
            case 5: updateProduct(); break;
            case 6: deleteProduct(); break;
            case 0: printf("Terminating the program.\n"); break;
            default: printf("Invalid choice! Try again.\n");
        }
    } while (choice != 0);

    return 0;
}

// --- Function Implementations ---

// Login Function: Returns 1 if success, 0 if failed
int login() {
    char username[20];
    char password[20];
    int attempts = 0;

    while (attempts < 3) {
        printf("\nLogin (Attempt %d/3)\n", attempts + 1);
        printf("Username: ");
        scanf("%s", username);
        printf("Password: ");
        scanf("%s", password);

        // Check credentials: "admin" and "1234"
        if (strcmp(username, "admin") == 0 && strcmp(password, "1234") == 0) {
            printf("Login Successful!\n");
            return 1;
        } else {
            printf("Invalid credentials.\n");
            attempts++;
        }
    }

    // Failed 3 times
    printf("Access Denied. Exiting program...\n");
    return 0;
}

void addProduct() {
    struct Product p;
    printf("\n--- Add Product ---\n");
    printf("Enter ID: ");
    scanf("%d", &p.id);
    printf("Enter Name: ");
    scanf(" %s", p.name); // Space before % reads the string with spaces
    printf("Enter Category: ");
    scanf(" %s", p.category);
    printf("Enter Quantity: ");
    scanf("%d", &p.quantity);
    printf("Enter Price: ");
    scanf("%f", &p.price);

    p.active = 1; // Mark active = 1

    inventory[count] = p; // Store in array
    count++;
    printf("Product added successfully!\n");
}

void displayProducts() {
    printf("\n--- Product List ---\n");
    printf("ID\tName\t\tCategory\tQty\tPrice\n");
    printf("----------------------------------------------------\n");
    
    int found = 0;
    for (int i = 0; i < count; i++) {
        // Display only records where active == 1
        if (inventory[i].active == 1) {
            printf("%d\t%-15s\t%-15s\t%d\t%.2f\n", 
                   inventory[i].id, inventory[i].name, inventory[i].category, 
                   inventory[i].quantity, inventory[i].price);
            found = 1;
        }
    }
    if (!found) printf("No active products found.\n");
}

void searchProduct() {
    int id;
    printf("\nEnter ID to Search: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        // Search using id and check if active
        if (inventory[i].id == id && inventory[i].active == 1) {
            printf("Product Found:\n");
            printf("ID: %d\nName: %s\nCategory: %s\nQty: %d\nPrice: %.2f\n",
                   inventory[i].id, inventory[i].name, inventory[i].category,
                   inventory[i].quantity, inventory[i].price);
            return;
        }
    }
    printf("Product not found or deleted.\n");
}

void sortProducts() {
    struct Product temp;
    // Bubble Sort to sort active products in ascending order by Price
    for (int i = 0; i < count - 1; i++) {
        for (int j = 0; j < count - i - 1; j++) {
            if (inventory[j].price > inventory[j + 1].price) {
                temp = inventory[j];
                inventory[j] = inventory[j + 1];
                inventory[j + 1] = temp;
            }
        }
    }
    printf("\nProducts sorted by Price! (Select '2' to view them)\n");
}

void updateProduct() {
    int id;
    printf("\nEnter Product ID to Update: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (inventory[i].id == id && inventory[i].active == 1) {
            printf("Enter New Name: ");
            scanf(" %s", inventory[i].name);
            printf("Enter New Category: ");
            scanf(" %s", inventory[i].category);
            printf("Enter New Quantity: ");
            scanf("%d", &inventory[i].quantity);
            printf("Enter New Price: ");
            scanf("%f", &inventory[i].price);
            printf("Product details updated!\n");
            return;
        }
    }
    printf("Product ID not found.\n");
}

void deleteProduct() {
    int id;
    printf("\nEnter Product ID to Delete: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (inventory[i].id == id && inventory[i].active == 1) {
            // Logically delete by setting active = 0
            inventory[i].active = 0;
            printf("Product deleted successfully!\n");
            return;
        }
    }
    printf("Product ID not found.\n");
}