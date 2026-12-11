
#include <stdio.h>

struct Patient {
    int id;
    char name[50];
    int age;
    char gender[15];
    char phone[20];
    char problem[100];
};

int main(void) {

    struct Patient patients[100];
    int count = 0;
    int choice, i, id;
    int found;

    do {
        printf("\n=================================\n");
        printf("     HEALTH CAMP REGISTRATION\n");
        printf("=================================\n");

        printf("1. Register Patient\n");
        printf("2. Display Patients\n");
        printf("3. Search Patient\n");
        printf("4. Exit\n");

        printf("\nEnter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input!\n");
            return 1;
        }

        switch (choice) {

            case 1:

                if (count >= 100) {
                    printf("Registration is full!\n");
                    break;
                }

                patients[count].id = count + 1;

                printf("\nEnter Patient Name: ");
                scanf(" %49[^\n]", patients[count].name);

                printf("Enter Age: ");
                scanf("%d", &patients[count].age);

                printf("Enter Gender: ");
                scanf("%14s", patients[count].gender);

                printf("Enter Phone Number: ");
                scanf("%19s", patients[count].phone);

                printf("Enter Health Problem: ");
                scanf(" %99[^\n]", patients[count].problem);

                printf("\nPatient Registered Successfully!\n");
                printf("Patient ID: %d\n", patients[count].id);

                count++;

                break;

            case 2:

                if (count == 0) {
                    printf("\nNo Patient Records Available!\n");
                } else {

                    printf("\n===== REGISTERED PATIENTS =====\n");

                    for (i = 0; i < count; i++) {

                        printf("\nPatient ID: %d\n", patients[i].id);
                        printf("Name: %s\n", patients[i].name);
                        printf("Age: %d\n", patients[i].age);
                        printf("Gender: %s\n", patients[i].gender);
                        printf("Phone: %s\n", patients[i].phone);
                        printf("Problem: %s\n", patients[i].problem);
                    }
                }

                break;

            case 3:

                printf("\nEnter Patient ID to Search: ");
                scanf("%d", &id);

                found = 0;

                for (i = 0; i < count; i++) {

                    if (patients[i].id == id) {

                        printf("\nPatient Found!\n");
                        printf("Name: %s\n", patients[i].name);
                        printf("Age: %d\n", patients[i].age);
                        printf("Gender: %s\n", patients[i].gender);
                        printf("Phone: %s\n", patients[i].phone);
                        printf("Problem: %s\n", patients[i].problem);

                        found = 1;
                        break;
                    }
                }

                if (found == 0) {
                    printf("\nPatient Not Found!\n");
                }

                break;

            case 4:

                printf("\nThank You for Using Health Camp Registration System!\n");

                break;

            default:

                printf("\nInvalid Choice! Please Try Again.\n");
        }

    } while (choice != 4);

    return 0;
}
