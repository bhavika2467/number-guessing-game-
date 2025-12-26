#ifndef USER_AUTH_H
#define USER_AUTH_H     
#define MAX_USERNAME 50
#define MAX_PASSWORD 50
typedef struct {
    char username[MAX_USERNAME];
    char password[MAX_PASSWORD];
} User;
int registerUser();
User* loginUser();
#endif
