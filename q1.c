#include <stdio.h>

int main() {
    float usage;

    printf("Enter daily water usage in liters: ");
    scanf("%f", &usage);

    if (usage <= 100) {
        printf("Efficient Usage\n");
    } else {
        printf("High Usage Detected\n");
    }

    return 0;
}
