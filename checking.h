#ifndef CHECKING_H
#define CHECKING_H
#include "savings.h"

typedef struct {

    // Account details
    char account_number[ACCOUNT_NUM];
    char routing_number[ROUTING_NUM];
    int balance;
    int uder_ID;

    // Fees
    int foreign_transaction_fee;
    int check_related_fee;
    int money_order_fee;
    int overdraft_fee;
    int out_of_network_ATM_fee;
    int monthly_maintinence_fee;

    // Anual Percentage Yield
    bool is_variable;
    int interest_earned_this_month;
    int rate;

} Checking_Account;



#endif