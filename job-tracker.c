#include <stdio.h>
#include <string.h>
int main (void) {
    printf("Job tracker and client management system\n");
    printf("We deal in the following services :\n");
    printf("1.Computing and IT services\n2.Repair\n3.Product Sale\nEnter your choice\n");
    int choice = 0;
    scanf("%d", &choice);
    switch (choice) {
        case 1:
        printf("Computing and IT services\n");
        break;
        case 2:
        printf("Repair\n");
        break;
        case 3:
        printf("Product Sale\n");
        break;
        default:
        printf("Invalid Choice\n");
    }
    char Name_of_Client [50];
     while (getchar() != '\n')
        ;

    printf("Enter the client's name:\n");
    fgets(Name_of_Client, sizeof(Name_of_Client), stdin);
    Name_of_Client[strcspn(Name_of_Client, "\n")] = '\0';
    printf("Client: [%s]\n", Name_of_Client);

    char Phone[12];
    printf("Enter the client's phone number:\n");
    fgets(Phone, sizeof(Phone), stdin);
    Phone[strcspn(Phone, "\n")] = '\0';

    int done = 0;
    printf("Is the service done? 1 = Yes, 2 = No\n");
    scanf("%d", &done);

    if (done == 1) {
        printf("Notify %s on %s: your service is ready.\n", Name_of_Client, Phone);
    } else {
        printf("Job for %s is still pending.\n", Name_of_Client);
    }
    return 0;
}
