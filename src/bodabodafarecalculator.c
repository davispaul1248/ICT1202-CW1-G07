#include <stdio.h>

/* Named constants: rates and limits */
#define ZONE1_FARE        2000
#define ZONE2_FARE        3500
#define ZONE3_FARE        5000
#define ZONE4_FARE        8000

#define STUDENT_DISCOUNT  20

/* Named constants: validation limits and answers */
#define MIN_ZONE          1
#define MAX_ZONE          4
#define STUDENT_YES       1
#define STUDENT_NO        0

int main()
{
    int zone;
    int studentID;
    int fare;
    int discount;
    int amountToPay;
    const char *zone_name;

    /* Display program information */
    printf("==========================================\n");
    printf("      BODA-BODA FARE CALCULATOR\n");
    printf("==========================================\n");
    printf("Client: Chairperson of a Boda-Boda Stage\n");
    printf("Group Number: 7\n");

    printf("\nZones and fares:\n");
    printf("  1 - Town centre    UGX %d\n", ZONE1_FARE);
    printf("  2 - Inner suburbs  UGX %d\n", ZONE2_FARE);
    printf("  3 - Outer suburbs  UGX %d\n", ZONE3_FARE);
    printf("  4 - Out of town    UGX %d\n", ZONE4_FARE);

    /* Ask for destination zone code */
    printf("\nEnter destination zone code (1-4): ");

    int ch;
    if (scanf("%d", &zone) != 1 || ((ch = getchar()) != '\n' && ch != EOF))    {
        printf("Rejected: Destination zone code must be 1, 2, 3 or 4. No slip is printed.\n");
        return 1;
    }

    /* Validate destination zone code */
    if (zone < MIN_ZONE || zone > MAX_ZONE)
    {
        printf("Rejected: Destination zone code must be 1, 2, 3 or 4. No slip is printed.\n");
        return 1;
    }

    /* Ask whether student ID is shown */
    printf("Is student ID shown? (1 = Yes, 0 = No): ");

    if (scanf("%d", &studentID) != 1 || ((ch = getchar()) != '\n' && ch != EOF))
    {
        printf("Rejected: Student ID shown must be 1 or 0. No slip is printed.\n");
        return 1;
    }

        /* Validate student ID */
    if (studentID != 1 && studentID != 0)
    {
        printf("Rejected: Student ID shown must be 1 or 0. No slip is printed.\n");
        return 1;
    }
        /*Select fare */
    if (zone == 1)
    {
        fare = ZONE1_FARE;
        zone_name = "Town centre";
    }
    else if (zone == 2)
    {
        fare = ZONE2_FARE;
        zone_name = "Inner suburbs";
    }
    else if (zone == 3)
    {
        fare = ZONE3_FARE;
        zone_name = "Outer suburbs";
    }
    else
    {
        fare = ZONE4_FARE;
        zone_name = "Out of town";
    }
 /*Calculate student discount */
  if (studentID == STUDENT_YES)
  {
      discount = fare * STUDENT_DISCOUNT / 100;
  }
  else
  {
      discount= 0;
  }
   /* Calculate amount payable */
   amountToPay = fare - discount;

   /*Display fare receipt*/
   printf("\n==========================================\n");
   printf("    FARE RECEIPT\n");
   printf("==========================================\n");
   printf("Destination zone: %d - %s\n", zone, zone_name);
   printf("Original fare:    UGX %d\n", fare);
   printf("Student ID shown: %s\n",
          studentID == STUDENT_YES ? "Yes" : "No");
   printf("Discount:         UGX %d\n", discount);
   printf("Amount payable:   UGX %d\n", amountToPay);
   if (studentID == STUDENT_YES)
   {
       printf("Student discount of %d%% applied.\n", STUDENT_DISCOUNT);
   }
   return 0;
}





