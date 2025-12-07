#include <stdio.h>
#include <stdlib.h>
int correctPIN = 1234;
double balance = 150000.0;

int login(){
    int pin;
    int attempts = 3;

    while(attempts>0){
        printf("Enter your PIN: \n");
        scanf("%d", &pin);

        if (pin = correctPIN){
            printf("You have logged in succesfully. \n");
            return 1;
        }else{
            attempts--;
            printf("Incorrect PIN. Attempts left:%d\n", attempts);
        }
    }

    printf("Too many atttempts. Access denied. \n");
    return 0;


}
void CheckBalance(){
    printf("Your current balance is: ksh%.2f\n",balance);

}

void deposit(double amount){
    if (amount <=0){
        printf("Deposit must be positive. \n");
        return;
    }
    balance += amount;
    printf("ksh%.2f deposited succesfully. \n");
    printf("New balance : ksh%.2f \n", balance);

}
void withdraw(double amount){
    if (amount<=0){
        printf("Withdrawal amount must be positive. \n");
        return;
    }
    if (amount > balance){
        printf("Insufficient balance. \n");
        return ;
    }
    balance =- amount;
    printf("ksh.2f% withdrawn successfully. \n");
    printf("Remaining balance is :ksh%.2f \n");
}
void menu(){
    printf("ATM MENU \n");
    printf("1. Check Balance\n");
    printf("2. Deposit money\n");
    printf("3. Withdraw money\n");
    printf("4. Exit\n");
}


int main()
{
    if(!login()){
        return 0;
    }

    int choice;
    double amount;

    while (1){
        menu();
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice){
        case 1:
            CheckBalance();
            break;

        case 2:
            printf("Enter deposit amount: ");
            scanf("%lf", &amount);
            deposit(amount);
            break;

        case 3:
            printf("Enter withdrawal amount: ");
            scanf("%lf", &amount);
            withdraw(amount);
            break;

        case 4:
            printf("Thank you for using the ATM. \n");
            return 0;

        default:
            printf("Invalid choice. Please try again. \n");


        }
    }




    return 0;
}
