#include <stdio.h>

/* Named constants */
#define ZONE1_FARE 2000
#define ZONE2_FARE 3500
#define ZONE3_FARE 5000
#define ZONE4_FARE 8000

#define STUDENT_DISCOUNT 0.20

int main()
{
    int zone;
    int studentID;
    int fare;
    int discount;
    int amountToPay;

    /* Display program information */
    printf("====================================\n");
    printf("      BODA-BODA FARE CALCULATOR\n");
    printf("====================================\n");
    printf("Client: Kampala Central Boda-Boda Stage\n");
    printf("Group Number: 7\n");
    printf("====================================\n");

    /* Ask for destination zone */
    printf("\nEnter destination zone code (1-4): ");

    if (scanf("%d", &zone) != 1)
    {
        printf("Error: Invalid destination zone input.\n");
        return 1;
    }
    
    /* Validate destination zone */
    if (zone < 1 || zone > 4)
    {
        printf("Error: Destination zone code must be 1, 2, 3 or 4.\n");
        return 1;
    }

    /* Ask whether student ID is shown */
    printf("Is student ID shown? (1 = Yes, 0 = No): ");

    if (scanf("%d", &studentID) != 1)
    {
        printf("Error: Invalid student ID answer.\n");
        return 1;
    }
}
