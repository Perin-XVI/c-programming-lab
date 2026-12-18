
#include <stdio.h>

int main(void)
{
    int choice,passengers,total_passengers;
    int stops;
    int fare,tickets,ticket_fare,total_collection,highest_fare;


    // Main menu
    do
    {
        printf("\n====================================\n");
        printf("          BUS FARE SYSTEM           \n");
        printf("====================================\n");
        printf("1. Fare Chart\n");
        printf("2. Count Passengers\n");
        printf("3. Daily Collection\n");
        printf("4. Exit\n");
        printf("------------------------------------\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            // TASK 1: FOR LOOP - FARE CHART
            case 1:
                printf("\n========== BUS FARE CHART ==========\n");
                printf("Stops\tFare (Rs.)\n");
                printf("------------------------------------\n");

                for (stops = 1; stops <= 20; stops++)
                {
                    fare = 10 + (stops - 1) * 4;

                    printf("%d\t%d\n", stops, fare);
                }

                printf("------------------------------------\n");
                break;

            // TASK 2: WHILE LOOP - PASSENGER COUNT
            case 2:
                total_passengers = 0;

                printf("\n======= PASSENGER COUNTER =======\n");
                printf("Enter 0 to finish counting.\n");

                printf("Enter passengers boarding: ");
                scanf("%d", &passengers);

                while (passengers != 0)
                {
                    total_passengers = total_passengers + passengers;

                    printf("Enter passengers boarding: ");
                    scanf("%d", &passengers);
                }

                printf("\nTotal passengers: %d\n", total_passengers);
                break;
                
            // TASK 3: DAILY COLLECTION
            case 3:
                total_collection = 0;
                highest_fare = 0;

                printf("\n======= DAILY COLLECTION =======\n");

                printf("Enter number of tickets sold: ");
                scanf("%d", &tickets);

                if (tickets > 0)
                {
                    for (int i = 1; i <= tickets; i++)
                    {
                        printf("Enter fare for ticket %d: ", i);
                        scanf("%d", &ticket_fare);

                        total_collection = total_collection + ticket_fare;

                        if (ticket_fare > highest_fare)
                        {
                            highest_fare = ticket_fare;
                        }
                    }
                }
                printf("\nTotal collection: Rs. %d\n", total_collection);
                printf("Highest fare: Rs. %d\n", highest_fare);
                break;
                
             // TASK 4: EXIT
            case 4:
                printf("\nThank you for using Bus Fare System!\n------------ Visit Again -----------\n");
                break;

            // No MENU OPTION
            default:
                printf("\nTry again\n");
        }

    } while (choice != 4);

    return 0;
}

