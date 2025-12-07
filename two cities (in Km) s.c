#include <stdio.h>

int main() {
    float km;
    int choice;

    printf("Enter distance in kilometres: ");
    scanf("%f", &km);

    printf("1. Meters\n2. Feet\n3. Inches\n4. Centimetres\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice) {
        case 1:
            printf("Meters = %.2f", km * 1000);
            break;
        case 2:
            printf("Feet = %.2f", km * 3280.84);
            break;
        case 3:
            printf("Inches = %.2f", km * 39370.1);
            break;
        case 4:
            printf("Centimetres = %.2f", km * 100000);
            break;
        default:
            printf("Invalid choice");
    }

    return 0;
}
