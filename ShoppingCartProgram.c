#include <stdio.h>
#include <string.h>

int main()
{
    // SHOPPING CART PROGRAM

    char item[50] = "";
    float price = 0.0f;
    int quantity = 0;
    char currency = '$';
    float total = 0.0f;

    printf("What item do you want to buy? ");
    fgets(item, sizeof(item), stdin); // Read the item name from user input
    item[strlen(item) - 1] = '\0';    // Remove the newline character from the input buffer
    printf("What is the price of the item? ");
    scanf("%f", &price); // Read the price of the item //& refers to the address of the variable // it is relevant comoared to the "%f", price. why
    // The & operator is used to pass the address of the variable to scanf so it can modify its value
    printf("What is the quantity of the item? ");
    scanf("%d", &quantity);   // Read the quantity of the item
    total = price * quantity; // Calculate the total price

    printf("You bought %d %s for a total of %c%.2f\n", quantity, item, currency, total); // Display the total price

    return 0;
}