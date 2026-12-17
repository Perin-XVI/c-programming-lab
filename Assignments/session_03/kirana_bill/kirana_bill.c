
#include <stdio.h>

#define GST_PERCENT 5

int main(void)
{
    const float DELIVERY_CHARGE = 20.50;

    // Shop banner
    printf("========================================\n");
    printf("          SHREEJI KIRANA STORE          \n");
    printf("               JAMNAGAR                 \n");
    printf("          Ph: 9XXXXXXXXX                \n");
    printf("----------------------------------------\n");
    printf("               TAX INVOICE              \n");
    printf("========================================\n\n");

    // Task 1: Item variables
    char item_code_1 = 'A';
    int item_quantity_1 = 2;
    float item_rate_1 = 50.50;

    char item_code_2 = 'B';
    int item_quantity_2 = 3;
    float item_rate_2 = 25.75;

    char item_code_3 = 'C';
    int item_quantity_3 = 1;
    float item_rate_3 = 100.00;

    printf("ITEM DETAILS\n");
    printf("----------------------------------------\n");
    printf("Code\tQty\tRate\n");
    printf("----------------------------------------\n");

    printf("%c\t%d\t%.2f\n",
           item_code_1, item_quantity_1, item_rate_1);

    printf("%c\t%d\t%.2f\n",
           item_code_2, item_quantity_2, item_rate_2);

    printf("%c\t%d\t%.2f\n",
           item_code_3, item_quantity_3, item_rate_3);

    // Task 2: Float and double precision
    float shop_target_float = 1234567.89f;
    double shop_target_double = 1234567.89;

    printf("\nSHOP TARGET\n");
    printf("----------------------------------------\n");
    printf("Float Target: %.2f\n", shop_target_float);
    printf("Double Target: %.2f\n", shop_target_double);

    // Task 3: Constants and literals
    printf("\nBILL SETTINGS\n");
    printf("----------------------------------------\n");
    printf("GST: %d%%, Delivery: Rs. %.2f, Type: %c, Message: %s\n",
           GST_PERCENT, DELIVERY_CHARGE, 'R', "Thank you");

    // Task 4: Customer details
    int customer_id = 101;
    float loyalty_points = 250.5f;
    char member_class = 'G';
    double discount_rate = 10.50;

    printf("\nCUSTOMER DETAILS\n");
    printf("----------------------------------------\n");
    printf("Customer ID: %d\n", customer_id);
    printf("Loyalty Points: %.1f\n", loyalty_points);
    printf("Member Class: %c\n", member_class);
    printf("Discount Rate: %.2f%%\n", discount_rate);

    printf("\nThank you, visit again\n");

    return 0;
}

