#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define FILE_USERS "credentials.txt"

typedef struct {
    char username[40];
    char password[40];
    char role[20];
} LoginData;

int loadAndVerify(char *u, char *p, char *rRole);
void adminMenu();
void staffMenu();
void userMenu();

int main() {

    char inputUser[40], inputPass[40], userRole[20];
    int attempts = 3;

    printf("=========== LOGIN PORTAL ===========\n");

    while (attempts > 0) {

        printf("\nUsername: ");
        scanf("%s", inputUser);

        printf("Password: ");
        scanf("%s", inputPass);

        if (loadAndVerify(inputUser, inputPass, userRole)) {
            printf("\nLogin Successful!\n");
            printf("Logged in as: %s (%s)\n", inputUser, userRole);

            if (strcmp(userRole, "ADMIN") == 0)
                adminMenu();
            else if (strcmp(userRole, "STAFF") == 0)
                staffMenu();
            else
                userMenu();
            
            return 0;
        } 
        else {
            attempts--;
            printf("\nIncorrect details! Attempts left: %d\n", attempts);
        }
    }

    printf("\nToo many failed attempts. Exiting...\n");
    return 0;
}

int loadAndVerify(char *u, char *p, char *rRole) {

    FILE *fp = fopen(FILE_USERS, "r");
    LoginData L;

    if (!fp) {
        printf("Error: Cannot open credentials.txt\n");
        return 0;
    }

    while (fscanf(fp, "%s %s %s", L.username, L.password, L.role) == 3) {
        if (strcmp(u, L.username) == 0 && strcmp(p, L.password) == 0) {
            strcpy(rRole, L.role);
            fclose(fp);
            return 1;
        }
    }

    fclose(fp);
    return 0;
}

/* ===== ROLE MENUS ===== */

void adminMenu() {
    int ch;
    do {
        printf("\n==== ADMIN PANEL ====\n");
        printf("1. Add Data\n");
        printf("2. Update Data\n");
        printf("3. View Logs\n");
        printf("4. Logout\n");
        printf("Choose: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1: printf("Add Data Selected.\n"); break;
            case 2: printf("Update Data Selected.\n"); break;
            case 3: printf("Viewing Logs...\n"); break;
            case 4: printf("Logging Out...\n"); return;
            default: printf("Invalid Option!\n");
        }
    } while (1);
}

void staffMenu() {
    int ch;
    do {
        printf("\n==== STAFF PANEL ====\n");
        printf("1. View Records\n");
        printf("2. Search Record\n");
        printf("3. Logout\n");
        printf("Choose: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1: printf("Viewing all records...\n"); break;
            case 2: printf("Searching...\n"); break;
            case 3: printf("Logging Out...\n"); return;
            default: printf("Invalid option!\n");
        }

    } while (1);
}

void userMenu() {
    int ch;
    do {
        printf("\n==== USER PANEL ====\n");
        printf("1. Profile View\n");
        printf("2. Logout\n");
        printf("Choose: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1: printf("Showing your profile...\n"); break;
            case 2: printf("Logging Out...\n"); return;
            default: printf("Invalid option!\n");
        }
    } while (1);
}
