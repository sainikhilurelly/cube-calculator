#include <stdio.h>

int main() {

    char product[20];
    int quantity;
    char currency = '$';
    float price;
    float total;

    printf("Name of the product ur buying: ");
    fgets(product, sizeof(product), stdin);

    printf("Nmuber of things ur buying:");
    scanf("%d", &quantity);

    printf("In which curreny would you like to buy?:");
    scanf(" %c", &currency);

    printf("Price for each product:");
    scanf("%f", &price);

    total = quantity * price;

    printf("Total price of things u bought: %C%.2f", currency, total );


    printf("\nYour shopping list:");
    printf("%c%.1f", currency, total);
  



}




