
#include <stdio.h>

/* FUNCTION PROTOTYPES */


/* TASK 1: FARE CALCULATION FUNCTION */
int fare_for(int stops)
{
    return 10 + (stops - 1) * 4;
}


/* TASK 2: FARE CHART FUNCTION */
void show_fare_chart()
{
    int stops;

    printf("\n========== BUS FARE CHART ==========\n");
    printf("Stops\tFare (Rs.)\n");
    printf("------------------------------------\n");

    for (stops = 1; stops <= 20; stops++)
    {
        printf("%d\t%d\n", stops, fare_for(stops));
    }

    printf("------------------------------------\n");
}


/* TASK 2: PASSENGER COUNT FUNCTION */
void count_passengers()
{
    int passengers, total_passengers = 0;

    printf("\n======= PASSENGER COUNTER =======\n");
    printf("Enter 0 to finish counting.\n");

    printf("Enter passengers boarding: ");
    scanf("%d", &passengers);

    while (passengers != 0)
    {
        total_passengers += passengers;

        printf("Enter passengers boarding: ");
        scanf("%d", &passengers);
    }

    printf("\nTotal passengers: %d\n", total_passengers);
}


/* TASK 2: DAILY COLLECTION FUNCTION */
void daily_collection()
{
    int tickets, ticket_fare;
    int total_collection = 0;
    int highest_fare = 0;
    int i;

    printf("\n======= DAILY COLLECTION =======\n");

    printf("Enter number of tickets sold: ");
    scanf("%d", &tickets);

    if (tickets > 0)
    {
        for (i = 1; i <= tickets; i++)
        {
            printf("Enter fare for ticket %d: ", i);
            scanf("%d", &ticket_fare);

            total_collection += ticket_fare;

            if (ticket_fare > highest_fare)
            {
                highest_fare = ticket_fare;
            }
        }
    }

    printf("\nTotal collection: Rs. %d\n", total_collection);
    printf("Highest fare: Rs. %d\n", highest_fare);
}


/* TASK 2: BOOKED SEATS FUNCTION */
void show_booked_seats()
{
    printf("\n========== BOOKED SEATS ==========\n");

    printf("1B\n");
    printf("3C\n");
    printf("5A\n");
    printf("10D\n");
}


/* TASK 2: BUS SEAT MAP FUNCTION */
void show_seat_map()
{
    int row, col;

    printf("\n========== BUS SEAT MAP ==========\n\n");

    for (row = 1; row <= 10; row++)
    {
        for (col = 0; col < 4; col++)
        {
            if ((row == 1 && col == 1) ||
                (row == 3 && col == 2) ||
                (row == 5 && col == 0) ||
                (row == 10 && col == 3))
            {
                printf("XX");
            }
            else
            {
                printf("%d%c", row, 'A' + col);
            }

            if (col == 1)
            {
                printf("        ");
            }
            else
            {
                printf("   ");
            }
        }

        printf("\n");
    }
}


/* TASK 2: FARE TRIANGLE FUNCTION */
void show_fare_ladder()
{
    int row, stop;

    printf("\n========== FARE TRIANGLE ==========\n");

    for (row = 1; row <= 6; row++)
    {
        for (stop = 1; stop <= row; stop++)
        {
            printf("%d ", fare_for(stop));
        }

        printf("\n");
    }
}


/* TASK 2: TICKET BORDER FUNCTION */
void print_ticket_border()
{
    int row, col;

    printf("\n========== TICKET BORDER ==========\n");

    for (row = 1; row <= 5; row++)
    {
        for (col = 1; col <= 24; col++)
        {
            if (row == 1 || row == 5 ||
                col == 1 || col == 24)
            {
                printf("#");
            }
            else
            {
                printf(" ");
            }
        }

        printf("\n");
    }
}


/* TASK 3: PASS-BY-VALUE FUNCTION */
void print_discounted(int fare)
{
    fare = (fare * 75) / 100;

    printf("Discounted fare inside function: %d\n", fare);
}


/* TASK 4: HIGHEST OF THREE FUNCTION */
int highest_of_three(int a, int b, int c)
{
    if (a >= b && a >= c)
    {
        return a;
    }

    if (b >= a && b >= c)
    {
        return b;
    }

    return c;
}


/* MAIN FUNCTION */
int main()
{
    int choice;
    int fare = 86;
    int a, b, c, highest;

    /* TASK 3: PASS-BY-VALUE DEMONSTRATION */
    printf("\n========== PASS BY VALUE ==========\n");

    printf("Original fare in main: %d\n", fare);

    print_discounted(fare);

    printf("Fare in main after function call: %d\n", fare);

    /* MAIN MENU */
    do
    {
        printf("\n====================================\n");
        printf("          BUS FARE SYSTEM           \n");
        printf("====================================\n");

        printf("1. Fare Chart\n");
        printf("2. Count Passengers\n");
        printf("3. Daily Collection\n");
        printf("4. Booked Seats\n");
        printf("5. BUS SEAT MAP\n");
        printf("6. FARE TRIANGLE\n");
        printf("7. HOLLOW TICKET BORDER\n");
        printf("8. Highest of Three Fares\n");
        printf("9. Exit\n");

        printf("------------------------------------\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                show_fare_chart();
                break;

            case 2:
                count_passengers();
                break;

            case 3:
                daily_collection();
                break;

            case 4:
                show_booked_seats();
                break;

            case 5:
                show_seat_map();
                break;

            case 6:
                show_fare_ladder();
                break;

            case 7:
                print_ticket_border();
                break;

            /* TASK 4: HIGHEST OF THREE */
            case 8:
                printf("\n========== HIGHEST OF THREE ==========\n");

                printf("Enter first fare: ");
                scanf("%d", &a);

                printf("Enter second fare: ");
                scanf("%d", &b);

                printf("Enter third fare: ");
                scanf("%d", &c);

                highest = highest_of_three(a, b, c);

                printf("\nHighest fare: Rs. %d\n", highest);
                break;

            case 9:
                printf("\nThank you for using Bus Fare System!\n");
                printf("------------ Visit Again -----------\n");
                break;

            default:
                printf("\nInvalid choice! Try again.\n");
        }

    } while (choice != 9);

    return 0;
}


