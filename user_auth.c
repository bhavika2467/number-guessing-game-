#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "user_auth.h"

#define USER_FILE "users.dat"
void clearBuffer() {
    while (getchar() != '\n');
}
int userExists(char *username) {
    FILE *fp = fopen(USER_FILE, "rb");
    if (!fp) return 0;
    User u;
    while (fread(&u, sizeof(User), 1, fp)) {
        if (strcmp(u.username, username) == 0) {
            fclose(fp);
            return 1;
        }
    }
    fclose(fp);
    return 0;
}
int registerUser() {
    User u;
    printf("Enter username: ");
    scanf("%s", u.username);
    clearBuffer();
    if (userExists(u.username)) {
        printf("User already exists!\n");
        return 0;
    }
    printf("Enter password: ");
    scanf("%s", u.password);
    clearBuffer();
    FILE *fp = fopen(USER_FILE, "ab");
    fwrite(&u, sizeof(User), 1, fp);
    fclose(fp);
    printf("Registration successful!\n");
    return 1;
}
User* loginUser() {
    char uname[MAX_USERNAME], pass[MAX_PASSWORD];
    printf("Enter username: ");
    scanf("%s", uname);
    clearBuffer();
    printf("Enter password: ");
    scanf("%s", pass);
    clearBuffer();
    FILE *fp = fopen(USER_FILE, "rb");
    if (!fp) {
        printf("No users found. Please register first.\n");
        return NULL;
    }
    User *u = (User*)malloc(sizeof(User));
    while (fread(u, sizeof(User), 1, fp)) {
        if (strcmp(u->username, uname) == 0 &&
            strcmp(u->password, pass) == 0) {
            fclose(fp);
            printf("Login successful!\n");
            return u;
        }
    }
    fclose(fp);
    free(u);
    printf("Invalid login!\n");
    return NULL;
}
