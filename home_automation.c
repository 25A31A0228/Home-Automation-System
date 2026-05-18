#include <stdio.h>


void controlDevice(int choice) {

    switch(choice) {

        case 1:
            printf("Bulb is ON\n");
            break;

        case 2:
            printf("Bulb is OFF\n");
            break;

        case 3:
            printf("Fan is ON\n");
            break;

        case 4:
            printf("Fan is OFF\n");
            break;

        default:
            printf("Invalid Choice\n");
    }
}

int main() {

    int choice;

    printf("===== HOME AUTOMATION SYSTEM =====\n");

    printf("1. Turn ON Bulb\n");
    printf("2. Turn OFF Bulb\n");
    printf("3. Turn ON Fan\n");
    printf("4. Turn OFF Fan\n");

    printf("Enter Your Choice: ");
    scanf("%d", &choice);

    controlDevice(choice);

    return 0;
}