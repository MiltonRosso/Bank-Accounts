#ifndef CREDIT_H
#define CREDIT_H

typedef struct {

    // Account details
    char card_name[128];
    int credit_line;
    int user_ID;
    
    // Payment Details
    int balance;
    int available_credit;
    int minimum_payment;
    int last_payment;

    // Fees
    int membsership_fee;
    int over_limit_fee;
    int late_fee;
    int foreign_trasaction_fee;
    int cash_advance_fee;

    // Anual Percentage Rate
    bool is_variable;
    int rate;

} Credit_Card;



#endif