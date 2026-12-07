#ifndef USER_H
#define USER_H

// The maximum number of characters a user can us for a username or password.
#define MAX_NAME 16
#define MAX_EMAIL 64
#define MAX_PASSWORD 8
#define ID_LENGTH 13

// Defines a user struct.
typedef struct User User;

struct User {
    char username[MAX_NAME];
    char email[MAX_EMAIL];
    char password[MAX_PASSWORD];
    
    char user_ID[ID_LENGTH];

    User *next_user;
};

// Defines the functions.
User* add_user(User *user);
bool verify_login(char *username);
char *str_trim(char *str);

#endif