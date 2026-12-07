#include <stdio.h>
#include <stdlib.h>
#include "savings.h"

/*
 * Reduces the balance of your account by a designated amount.
**/
int withdraw(Savings_Account account, int withdraw_request) {
    return account.balance -= withdraw_request;
}

/*
 * Increases the balance of your account by a designated amount.
**/
int deposit(Savings_Account account, int deposit_amount) {
    return account.balance += deposit_amount;
}