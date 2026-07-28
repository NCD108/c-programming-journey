#include <stdio.h>
#include <string.h>
int main(){
    //Shopping cart program

    char item[50] = "";
    float price = 0.0f;
    int quantity = 0;
    char currency = '$';
    float total = 0.0f;

    printf("What item would you like to buy?: ");
    fgets(item, sizeof(item), stdin);
    item[strlen(item) - 1] = '\0'; // Remove newline character from input

    printf("What is the price of the item?: ");
    scanf("%f", &price);

    printf("How many would you like?: ");
    scanf("%d", &quantity);

    total = price * quantity;
    printf("you have bought %d %s/s at a price of %c%.2f each.\n", quantity, item, currency, price);
    printf("Total cost: %c%.2f\n", currency, total);

    return 0;

}