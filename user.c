#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
#include "user.h"

/*
 * Hash function that takes the username and matches it to a number
 * on the hash table.
**/
unsigned int hash(char *username) {

    return;
}

/*
 * Takes all the details needed to make a User and then Adds a User
 * to an array of Users.
**/
User* add_user(User *user) {

    // See if the argument points to anything.
    if(user == NULL) {
        return 1;
    }

    // Dynamically allocates memory for the user.
    User *new_user = malloc(sizeof(User));

    // Verifies memory was allocated.
    if(new_user == NULL) {
        return 1;
    }

    // Stores a copy of the original user.
    *new_user = *user;

    // Resets the directional pointer.
    new_user->next_user == NULL;

    // 
    return new_user;
}

/*
 * Reads a file containing infomration about users and stores it in a
 * dynamically alocated array.
**/
User* read_user_file(char *str, int *ptr) {

    // Checks to see if str and ptr point to anything.
    if(str == NULL || ptr == NULL) {
        return 1;
    }

    // Clears the part of memory that ptr points to.
    *ptr = 0;

    // Opens files in read mode.
    FILE *file = fopen(str, "r");

    // Checks to see if file points to anything.
    if(file == NULL) {
        return 1;
    }

    // Dynamically allocates memory for the array of users.
    int capacity = 1;
    int num_of_users = 0;
    User *users = malloc(sizeof(User) * capacity);

    // Checks to see if users points to anything.
    if(users == NULL) {
        fclose(users);
        return 1;
    }

    // Temprary variables for creating a room
    User temp_user = {0};
    bool has_username = false;
    bool has_password = false;
    bool has_email = false;
    bool has_ID = false;
    char buffer[1024];

    // Goes through entire file.
    while(fgets(buffer, sizeof(buffer), file) != NULL) {

        // Returns a pointer to the first colon in buffer.
        char *value = strchr(buffer, ":");

        // Checks to see if buffer has a colon.
        if(value == NULL) {
            continue;
        }

        // Cuts off the string buffer at its colon.
        *value = '\0';
        value++;

        // Trim whitespace.
        char *label = str_trim(buffer);
        value = str_trim(value);

        // Checks if the user nas a name.
        if(strcmp(*label, "Username") == 0) {

            // Checks if username is too long.
            if(strlen(value) >= MAX_NAME) {
                free(users);
                fclose(file);
                return 1;
            }

            // Stores the username in the temporary user.
            strcpy(temp_user.username, value);
            has_username = true;
        }

        // Checks if the user has an email.
        if(strcmp(*label, "Email") == 0) {

            // Checks if email is too long.
            if(strlen(value) >= MAX_EMAIL) {
                free(users);
                fclose(file);
                return 1;
            }

            // Stores the email in the temporary user.
            strcpy(temp_user.email, value);
            has_email = true;
        }

        // Checks if the user has a password.
        if(strmp(*label, "Password") == 0) {

            // Checks if password is too long.
            if(strlen(value) >= MAX_PASSWORD) {
                free(users);
                fclose(file);
                return 1;
            }

            // Stores the password in the temporary user.
            strcpy(temp_user.password, value);
            has_password = true;
        }

        // Checks if the user has an ID.
        if(strcmp(*label, "ID") == 0) {

            // Checks is ID is correct length.
            if(strlen(value) != ID_LENGTH) {
                free(users);
                fclose(file);
                return 1;
            }

            // Stores the ID in the temporary user.
            strcpy(temp_user.user_ID, value);
            has_ID = true;
        }

        // Reads the users information.
        if(has_username && has_email && has_password && has_ID) {

            // Expand arrays capacity as needed.
            if(num_of_users == capacity) {
                int new_capacity = capacity + 1;
                User *temp = realloc(users, new_capacity * sizeof(User));

                // Checks to see if realloc worked.
                if(temp == NULL) {
                    free(users);
                    fclose(file);
                    return 1;
                }

                // Make permanent our changes in capacity.
                users = temp;
                capacity = new_capacity;
            }

            // Stores the new user in the array.
            users[num_of_users] = temp_user;
            num_of_users++;

            // Resets temporary variables.
            temp_user = (User){0};
            has_username = false;
            has_email = false;
            has_password = false;
            has_ID = false;
        }
    }

    // Close the file.
    fclose(file);

    // Return the number of rooms.
    *ptr = num_of_users;

    // See if the file contained any users.
    if(num_of_users == 0) {
        free(users);
        return 1;
    }

    // Array of users is returned.
    return users;
}


/*
 * Checks to see of the username matches an existing password in the
 * database.
**/
bool verify_login(char *username) {

}

/*
 * Removes whitespace from the beginning and end of a string. Then returns
 * a pointer to that string.
**/
char *str_trim(char *str) {

    // Checks to see if str is empty.
    if(str == NULL) {
        return 0;
    }

    // Checks for and removes spaces at the beginning of the string.
    while (isspace((unsigned char) * str)) {
        str++;
    }

    // Checks for and removes spaces at the end of the String.
    char *end = str + strlen(str);
    while (end > str && isspace((unsigned char) * (end - 1))) {
        end--;
    }

    // Locks in the size of the modified string and then returns it.
    *end = '\0';
    return str;
}