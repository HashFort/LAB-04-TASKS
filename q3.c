#include <stdio.h>

int main() {
    float usage;

    printf("Enter monthly water usage in liters: ");
    scanf("%f", &usage);

    if (usage <= 3000) {
        printf("No Fine\n");
    } else if (usage <= 5000) {
        printf("Fine = 200 PKR\n");
    } else if (usage <= 7000) {
        printf("Fine = 500 PKR\n");
    } else {
        // Usage > 7000
        printf("Fine = 1000 PKR + Water Supply Restricted\n");
    }

    return 0;
}
