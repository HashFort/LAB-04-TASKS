#include <stdio.h>

int main() {
    float usage;
    int members;

    printf("Enter monthly water usage in liters: ");
    scanf("%f", &usage);
    printf("Enter number of family members: ");
    scanf("%d", &members);

    if (usage > 3000) {
        if (members > 6) {
            printf("Allowed: Large Family Exception\n");
        } else {
            printf("Fine Applied\n");
        }
    } else {
        printf("No Fine Applied (Usage within limit)\n");
    }

    return 0;
}
