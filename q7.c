#include <stdio.h>

int main() {
    float use;
    int fam, type;
    int bill = 0;
    int fine = 0;
    int disc = 0;

    printf("Enter monthly water usage in liters: ");
    scanf("%f", &use);
    printf("Enter family size: ");
    scanf("%d", &fam);
    printf("Enter category code (1-4): ");
    scanf("%d", &type);

    printf("\nCategory Name: ");
    if (type == 1)
     {
        printf("Low Usage Household\n");
    } 
    else if (type == 2)
     {
        printf("Average Household\n");
    } 
    else if (type == 3) 
    {
        printf("High Usage Household\n");
    } 
    else if (type == 4)
     {
        printf("Excessive Usage Household\n");
    } 
    
    else 
    {
        printf("Invalid Category Code\n");
    }

    if (use <= 3000) 
    {
        bill = 500;
    } 
    else if (use <= 7000)
     {
        bill = 1000;
    }
    else
     {
        bill = 1500;
    }
    printf("Base Bill: %d PKR\n", bill);

    if (use > 3000 && use <= 5000)
     {
        fine = 200;
    } 
    else if (use > 5000 && use <= 7000)
     {
        fine = 500;
    } 
    else if (use > 7000)
     {
        fine = 1000;
    }
    printf("Fine Applied: %d PKR\n", fine);

    if (use < 2500 && fam > 1) 
    {
         disc = 300;
         printf("Bonus Discount Applied: %d PKR\n", disc);
    } 
    else
     {
         printf("No Bonus Applied\n");
    }

    printf("\nTotal Amount Due: %d PKR\n", bill + fine - disc);

    return 0;
}
