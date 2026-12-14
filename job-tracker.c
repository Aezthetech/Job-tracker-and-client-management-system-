#include <stdio.h>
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
    printf("Client: [%s]\n", Name_of_Client);
    return 0;
}
