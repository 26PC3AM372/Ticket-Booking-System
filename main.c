
#include <stdio.h>

int main() {
    int choice, tickets = 50, n;
    int booked = 0;

    do {
        printf("\n--- TICKET BOOKING SYSTEM ---\n");
        printf("1. View Available Tickets\n");
        printf("2. Book Tickets\n");
        printf("3. View Booking\n");
        printf("4. Cancel Tickets\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Available Tickets: %d\n", tickets);
                break;

            case 2:
                printf("Enter number of tickets: ");
                scanf("%d", &n);

                if(n > 0 && n <= tickets) {
                    tickets -= n;
                    booked += n;
                    printf("Tickets booked successfully!\n");
                } else {
                    printf("Tickets not available!\n");
                }
                break;

            case 3:
                printf("Your booked tickets: %d\n", booked);
                break;

            case 4:
                printf("Enter tickets to cancel: ");
                scanf("%d", &n);

                if(n > 0 && n <= booked) {
                    booked -= n;
                    tickets += n;
                    printf("Tickets cancelled successfully!\n");
                } else {
                    printf("Invalid cancellation!\n");
                }
                break;

            case 5:
                printf("Thank you!\n");
                break;

            default:
                printf("Invalid choice!\n");
        }
    } while(choice != 5);

    return 0;
}
