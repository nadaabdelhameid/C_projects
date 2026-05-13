#include <stdio.h>
int main(){

int itemPrice;
int shippingCost;
int sum;

printf("Enter item price: ");
scanf("%d", &itemPrice);

printf("Enter shipping cost: ");
scanf("%d", &shippingCost);

sum = itemPrice + shippingCost;

printf("The total sum is: %d\n", sum);

return 0;
}