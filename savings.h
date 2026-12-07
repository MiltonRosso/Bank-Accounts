#ifndef SAVINGS_H
#define SAVINGS_H

// Set size of account and routing numbers for this bank.
#define ACCOUNT_NUM 12
#define ROUTING_NUM 10

typedef struct {

    // Account details
    char account_number[ACCOUNT_NUM];
    char routing_number[ROUTING_NUM];
    int balance;
    int user_ID;

    // Fees
    int min_balance_fee;
    int withdrawl_fee;
    int inactivity_fee;
    int ATM_fee;
    int overdraft_fee;
    int wire_transfer_fee;
    int paper_statement_fee;

    // Anual Percentage Yield
    bool is_fixed;
    int interest_earned_this_month;
    int rate;

} Savings_Account;



#endif