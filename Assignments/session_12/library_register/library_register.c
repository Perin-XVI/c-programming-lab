
#include <stdio.h>
#include <string.h>

/* DATE STRUCTURE */
struct Date
{
    int day;
    int month;
    int year;
};

/* BOOK STRUCTURE */
struct Book
{
    int id;
    char title[30];
    char member[30];
    struct Date issue_date;
};

/* PRINT BOOK FUNCTION */
void print_book(struct Book b)
{
    printf("%d  %-20s ", b.id, b.title);

    if (strlen(b.member) == 0)
    {
        printf("Available\n");
    }
    else
    {
        printf("Issued to %s\n", b.member);
    }
}

int main()
{
    int i, choice, id, found;

    /* TASK 1: ONE BOOK */

    struct Book book =
    {
        101,
        "Ocean_Notes",
        "Perin",
        {12, 10, 2026}
    };

    printf("========== BOOK DETAILS ==========\n");

    printf("Book ID: %d\n", book.id);
    printf("Title: %s\n", book.title);
    printf("Member: %s\n", book.member);

    printf("Issued: %02d/%02d/%04d\n",
           book.issue_date.day,
           book.issue_date.month,
           book.issue_date.year);

    /* TASK 2: EIGHT BOOKS */

    struct Book books[8] =
    {
        {101, "Ocean_Notes", "", {0, 0, 0}},
        {102, "Silent_Forest", "", {0, 0, 0}},
        {103, "Blue_Horizon", "", {0, 0, 0}},
        {104, "Golden_Dreams", "", {0, 0, 0}},
        {105, "Digital_World", "", {0, 0, 0}},
        {106, "Hidden_Treasure", "", {0, 0, 0}},
        {107, "Magic_Mountain", "", {0, 0, 0}},
        {108, "Future_Minds", "", {0, 0, 0}}
    };

    printf("\n========== INITIAL REGISTER ==========\n");

    for (i = 0; i < 8; i++)
    {
        print_book(books[i]);
    }

    /* LIBRARY MENU */

    do
    {
        printf("\n========== LIBRARY MENU ==========\n");
        printf("1. Display Books\n");
        printf("2. Issue Book\n");
        printf("3. Return Book\n");
        printf("4. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:

                printf("\nID   BOOK TITLE           STATUS\n");

                for (i = 0; i < 8; i++)
                {
                    print_book(books[i]);
                }

                break;

            case 2:

                printf("Enter Book ID: ");
                scanf("%d", &id);

                found = -1;

                for (i = 0; i < 8; i++)
                {
                    if (books[i].id == id)
                    {
                        found = i;
                        break;
                    }
                }

                if (found == -1)
                {
                    printf("No such book\n");
                }
                else if (strlen(books[found].member) > 0)
                {
                    printf("Already issued to %s\n",
                           books[found].member);
                }
                else
                {
                    printf("Enter member name: ");
                    scanf("%29s", books[found].member);

                    printf("Enter issue date (DD MM YYYY): ");

                    scanf("%d %d %d",
                          &books[found].issue_date.day,
                          &books[found].issue_date.month,
                          &books[found].issue_date.year);

                    printf("Issued: %d, %s, %02d/%02d/%04d\n",
                           books[found].id,
                           books[found].member,
                           books[found].issue_date.day,
                           books[found].issue_date.month,
                           books[found].issue_date.year);
                }

                break;

            case 3:

                printf("Enter Book ID to return: ");
                scanf("%d", &id);

                found = -1;

                for (i = 0; i < 8; i++)
                {
                    if (books[i].id == id)
                    {
                        found = i;
                        break;
                    }
                }

                if (found == -1)
                {
                    printf("No such book\n");
                }
                else if (strlen(books[found].member) == 0)
                {
                    printf("Book is already available\n");
                }
                else
                {
                    printf("Returned by %s\n",
                           books[found].member);

                    strcpy(books[found].member, "");

                    books[found].issue_date.day = 0;
                    books[found].issue_date.month = 0;
                    books[found].issue_date.year = 0;

                    printf("Book returned successfully!\n");
                    
                    printf("\n========== UPDATED REGISTER ==========\n");

					for (i = 0; i < 8; i++)
					{
					    print_book(books[i]);
					}
                }

                break;

            case 4:

                printf("Thank you!\n");
                break;

            default:

                printf("Invalid choice!\n");
        }

    } while (choice != 4);

    return 0;
}

