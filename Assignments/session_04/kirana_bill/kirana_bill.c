
#include <stdio.h>

#define GST_PERCENT 5

int main(void)
{
    // Task 1: Item variables
    char item_code_1 = 'A';
    int quantity1 = 2;
    float rate1 = 45.50;

    char item_code_2 = 'B';
    int quantity2 = 1;
    float rate2 = 120.00;

    char item_code_3 = 'C';
    int quantity3 = 3;
    float rate3 = 30.25;

    // Line total calculations
    float line_total_1 = quantity1 * rate1;
    float line_total_2 = quantity2 * rate2;
    float line_total_3 = quantity3 * rate3;

    float subtotal = line_total_1 + line_total_2 + line_total_3;
    float gst = subtotal * GST_PERCENT / 100.0;
    float grand_total = subtotal + gst;

    // Task 2: Change calculator
    int cash = 500;
    int change = cash - (int)grand_total;

    int notes_100 = change / 100;
    int remaining = change % 100;

    int notes_50 = remaining / 50;
    remaining = remaining % 50;

    int coins_10 = remaining / 10;

    // Task 3: Logical and relational operators
    int free_delivery_1 =
        subtotal > 250 || cash >= grand_total && quantity1 >= 3;

    int free_delivery_2 =
        (subtotal > 250 || cash >= grand_total) && quantity1 >= 3;

    // Task 4: Increment and decrement
    int bill_no = 100;
    int stock1 = 20;

    // Shop banner
    printf("========================================\n");
    printf("          SHREEJI KIRANA STORE          \n");
    printf("               JAMNAGAR                 \n");
    printf("          Ph: 9XXXXXXXXX                \n");
    printf("----------------------------------------\n");
    printf("               TAX INVOICE              \n");
    printf("========================================\n");

    // Display item details
    printf("\nITEM DETAILS\n");
    printf("----------------------------------------\n");
    printf("Code\tQty\tRate\tTotal\n");
    printf("----------------------------------------\n");

    printf("%c\t%d\t%.2f\t%.2f\n",
           item_code_1, quantity1, rate1, line_total_1);

    printf("%c\t%d\t%.2f\t%.2f\n",
           item_code_2, quantity2, rate2, line_total_2);

    printf("%c\t%d\t%.2f\t%.2f\n",
           item_code_3, quantity3, rate3, line_total_3);

    // Display bill calculation
    printf("\nBILL CALCULATION\n");
    printf("----------------------------------------\n");
    printf("Subtotal:       Rs. %.2f\n", subtotal);
    printf("GST (%d%%):       Rs. %.2f\n", GST_PERCENT, gst);
    printf("Grand Total:    Rs. %.2f\n", grand_total);

    // Display change
    printf("\nCHANGE CALCULATOR\n");
    printf("----------------------------------------\n");
    printf("Cash Paid:      Rs. %d\n", cash);
    printf("Change:         Rs. %d\n", change);
    printf("100 Notes:      %d\n", notes_100);
    printf("50 Notes:       %d\n", notes_50);
    printf("10 Coins:       %d\n", coins_10);

    // Display logical expressions
    printf("\nFREE DELIVERY CHECK\n");
    printf("----------------------------------------\n");
    printf("Without parentheses: %d\n", free_delivery_1);
    printf("With parentheses:    %d\n", free_delivery_2);

    // Display increment and decrement
    printf("\nCOUNTER OPERATIONS\n");
    printf("----------------------------------------\n");

    printf("Bill number (bill_no++): %d\n", bill_no++);
    printf("Bill number (++bill_no): %d\n", ++bill_no);

    stock1 -= quantity1;
    printf("Stock after -= : %d\n", stock1);

    stock1--;
    printf("Stock after -- : %d\n", stock1);

    printf("\nThank you, visit again\n");

    return 0;
}

