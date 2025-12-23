#include <stdio.h>
#include <string.h>

int main() {
    char username[20];
    char password[20];

   
    char adminUser[] = "admin";
    char adminPass[] = "12345";

    printf("Enter username: ");
    scanf("%s", username);

    printf("Enter password: ");
    scanf("%s", password);

    if (strcmp(username, adminUser) == 0 && strcmp(password, adminPass) == 0) {
        printf("Login Successful. Welcome Admin!\n");
    } else {
        printf("Incorrect username or password.\n");
    }

    return 0;
}
