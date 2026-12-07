#include <stdio.h>
#include <stdlib.h>
#include "checking.h"

/*
 * Reduces the balance of your account by a designated amount.
**/
double withdraw(Checking_Account account, double withdraw_request) {
    return account.balance -= withdraw_request;
}

/*
 * Increases the balance of your account by a designated amount.
**/
double deposit(Checking_Account account, double deposit_amount) {
    return account.balance += deposit_amount;
}

