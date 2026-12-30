#include <stdio.h>

/* Fixed values */
#define MIN_SAVINGS      500000
#define MIN_MONTHS      6
#define LOAN_MULTIPLIER 3
#define MAX_SAVINGS      50000000
#define MAX_MONTHS      600

int main(void)
{
    char extra;         /* catches anything after a number  */
    long savings, months, maximumloan = 0;
    int eligible;         /* which of the 4 outcomes applies  */

    /* 1. Input and check the savings balance */
    printf("Enter savings balance (UGX): ");
    if (scanf("%ld%c", &savings, &extra) != 2 || extra != '\n' ||
        savings < 0 || savings > MAX_SAVINGS)
    {
        printf("Rejected: Savings balance must be a whole number from 0 to 50,000,000 UGX\n");
        return 0;
    }

    /* 2. Input and check the months of membership */
    printf("Enter months of membership: ");
    if (scanf("%ld%c", &months, &extra) != 2 || extra != '\n' ||
        months < 0 || months > MAX_MONTHS)
    {
        printf("Rejected: Months of membership must be a whole number from 0 to 600\n");
        return 0;
    }

    /* 3. Make the decision */
    if (savings >= MIN_SAVINGS)
    {
        if (months >= MIN_MONTHS)
            eligible = 1;     /* passes both          */
        else
            eligible = 2;     /* membership too short */
    }
    else
    {
        if (months >= MIN_MONTHS)
            eligible = 3;     /* savings too low      */
        else
            eligible = 4;     /* fails both           */
    }

    /*4. Print the slip(switch)*/printf("\n==========LOAN SLIP==========\n");
    switch(eligible)
    {
 case 1:
    maximumloan=LOAN_MULTIPLIER
    *savings;
    printf("Decision:ELIGIBLE\n");
    break;
 case 2:
    printf("Decision:NOT ELIGIBLE(membership below 6 months)\n");
    break;
 case 3:
    printf("Decision:NOT ELIGIBLE(saving below 500,000)\n");
    break;
 case 4:
    printf("Decision:NOT ELIGIBLE(saving below 500,000 and membership below 6 months)\n");
    break;
    }
    printf("Maximum loan:UGX%ld\n",maximumloan);
    printf("===============================\n");
    return 0;
  }





