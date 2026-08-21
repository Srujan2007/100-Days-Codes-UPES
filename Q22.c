#include <stdio.h>

int main() {
    int CostPrice, SellingPrice, Price;

    printf("Enter cost price and selling price: ");
    scanf("%d %d", &CostPrice, &SellingPrice);

    if (SellingPrice > CostPrice) {
        Price = (SellingPrice - CostPrice) * 100 / CostPrice;
        printf("Profit = %d%%", Price);
    }
    else if (CostPrice > SellingPrice) {
        Price = (CostPrice - SellingPrice) * 100 / CostPrice;
        printf("Loss = %d%%", Price);
    }
    else {
        printf("No profit, no loss");
    }

    return 0;
}