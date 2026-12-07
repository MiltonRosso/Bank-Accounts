/*
 * Resources:
 * Understanding and implementing a Hash Table (in C)
 * URL: https://www.youtube.com/watch?v=2Ti5yvumFTU&t=523s
 * 
 * The Computer Science Iceberg Explained (timestamp: 9:01 - 11:54)
 * URL: https://www.youtube.com/watch?v=H565avw-ufk
 * 
 * Implementing The Sha 256 Hashing Algorithm From Scratch (bit Level Operations)
 * URL: https://blog.lbenicio.dev/post/2026/03/14/implementing-the-sha-256-hashing-algorithm-from-scratch-bit-level-operations/
**/

#include <stdio.h>
#include <stdlib.h>
#include "user.h"
#include "checking.h"
#include "savings.h"
#include "credit.h"

int main(int argc, char **argv) {

    // Checks if exactly two arguments were put in.
    if(argc != 2) {
        printf("Error: you muster enter exactly 2 arguments\n");
        return 0;
    }

    





    // Ask for the user to either login or create an account.
    char menu_selection[1];
    printf("Do you want to create an account? [c]\n");
    printf("Do you want to loginto an existing account? [l]\n");

    // If user decides to login.
    while(1) {

    }    
    
    
    if() {

    }
    
    // If user decides to create an account.
    if(fgets(menu_selection, sizeof(menu_selection), stdin) == 'c') {

        // Asks the user to input their desired username.
        char username[MAX_NAME];
        printf("Enter your new username: ");

        // Checks to ensure username is at proper length.
        if(fgets(username, sizeof(username), stdin) ) {
            
        }



        // Asks the user to input their desired password.
        char password[MAX_PASSWORD];
        printf("Enter your new password: ");



    }










}