/*  Made By; Gonzales, Ivan Lawrence, F.
             Sababan, Jon Alain, R.
    
    BSCPE241A

    FINALS FOR PROGRAMMING
*/

#include <iostream>
#include <iomanip>
#include <cmath>
#include <cctype>
#include <string>

using namespace std;

// Function declarations for various banking operations
void titleUI(); // Displays the title screen
void logIn(); // Handles user login
void signUp(); // Handles new user registration
void check(); // Checks account details
void accountDetails(); // Displays account details for logged-in users
void accountDetailsGuest(); // Displays account details for guests
void deposit(); // Handles deposit transactions
void withdraw(); // Handles withdrawal transactions

// Arrays and variables to store account information
int accNum[101] = {0}; // Array to store account numbers
int selAccNum; // Selected account number for operations
int matIndex; // Index of the matched account
string clientName[101]; // Array to store client names
string passWord[101]; // Array to store passwords
string valPass; // Variable to store validated password input
float balance[101] = {0}; // Array to store account balances

int main(){
    int select;
    titleUI(); // Display the title UI
    while(select != 1 || select != 2 || select != 3 ){
        cout << "Enter selection: ";
        cin >> select; // Get user selection

        if(select == 1){
            system("clear"); // Clear the console
            logIn(); // Proceed to login
            break;
        }
        else if(select == 2){
            system("clear");
            signUp(); // Proceed to sign up
            break;
        }
        else if(select == 3){
            system("clear");
            check(); // Proceed to check account
            break;
        }
    }
}

void titleUI(){
    // Displays the title screen with ASCII art and menu options
    cout << "           ..-==============--:.. " << endl;
    cout << "           .://@@@@@@@@@@@@@@@@@#=.. " << endl;
    cout << "               .=@@@@@+   .:*@@@@@%-.   " << endl;
    cout << "           .-@@@@@@@@@@@@@@@@@@@@@@@@@#.   " << endl;
    cout << "           .....-@@@@@+......:#@@@@@-...    " << endl;
    cout << "           .-@@@@@@@@@@@@@@@@@@@@@@@@@#.   " << endl;
    cout << "           .....-@@@@@+....:*@@@@@*:....  " << endl;
    cout << "               .-@@@@@/#//@@@@@%+:.  " << endl;
    cout << "               .-@@@@@%***++=-.. "<< "       " << "⠀⠀⠀⠀⠀⠀⠀⠀⠀⢠⣿⣶⣄⣀⡀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀" << endl;
    cout << "               .-@@@@@+          "<< "       " << "⠀⠀⠀⠀⠀⠀⠀⢀⣴⣿⣿⣿⣿⣿⣿⣿⣿⣿⣶⣦⣄⣀⡀⣠⣾⡇⠀⠀⠀⠀" << endl;
    cout << "               .-@@@@@+          "<< "BANKING" << "⠀⠀⠀⠀⠀⠀⣴⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⡇⠀⠀⠀⠀" << endl;
    cout << "               .-@@@@@+          "<< "SYSTEM " << "⠀⠀⠀⠀⢀⣾⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⠿⠿⢿⣿⣿⡇⠀⠀⠀⠀" << endl;
    cout << "               .-@@@@@+.         "<< "       " << "⠀⣶⣿⣦⣜⣿⣿⣿⡟⠻⣿⣿⣿⣿⣿⣿⣿⡿⢿⡏⣴⣺⣦⣙⣿⣷⣄⠀⠀⠀" << endl;
    cout << "            :*//@@@@@@@@//=.     "<< "       " << "⠀⣯⡇⣻⣿⣿⣿⣿⣷⣾⣿⣬⣥⣭⣽⣿⣿⣧⣼⡇⣯⣇⣹⣿⣿⣿⣿⣧⠀⠀" << endl;
    cout << "            .-============:.     "<< "       " << "⠀⠹⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⠸⣿⣿⣿⣿⣿⣿⣿⣷⠀" << endl;
    cout << "====================================================================================================================================" << endl;
    cout << "||                                                                                                                                ||" << endl;
    cout << "||                                                    CPE BANKING SYSTEM                                                          ||" << endl;
    cout << "||                                                                                                                                ||" << endl;
    cout << "====================================================================================================================================" << endl;
    cout << "||                                                  WHAT DO YOU WANT TO DO?                                                       ||" << endl;
    cout << "====================================================================================================================================" << endl;
    cout << "||                                                                                                                                ||" << endl;
    cout << "||                                                        1. LOGIN                                                                ||" << endl;
    cout << "||                                                        2. SIGN UP                                                              ||" << endl;
    cout << "||                                                        3. CHECK YOUR ACCOUNT                                                   ||" << endl;
    cout << "||                                                                                                                                ||" << endl;
    cout << "====================================================================================================================================" << endl;
}

void logIn(){
    // Handles user login by verifying account number and password
    cout << "====================================================================================================================================" << endl;
    cout << "||                                                                                                                                ||" << endl;
    cout << "||                                                    CPE BANKING SYSTEM                                                          ||" << endl;
    cout << "||                                                                                                                                ||" << endl;
    cout << "====================================================================================================================================" << endl;
    cout << "||                                                         LOGIN                                                                  ||" << endl;
    cout << "====================================================================================================================================" << endl;

    cout << "Enter Custom Account Number: ";
    cin >> selAccNum;
    for (int i = 1; i <= 100; i++){
        if(selAccNum == accNum[i]){
            cout << "Enter Password: ";
            getline(cin, valPass);
            getline(cin, valPass); // To handle newline character
        }
        else{
            continue;
        }

        if(valPass == passWord[i]){
            matIndex = i;
            accountDetails(); // Proceed to account details
            break;
        }
        while(valPass != passWord[i]){
            cout << "Wrong Try Again: ";
            getline(cin, valPass);
        }
        if(valPass == passWord[i]){
            matIndex = i;
            accountDetails();
            break;
        }
    }
}

void signUp(){
    // Handles new user registration
    cout << "====================================================================================================================================" << endl;
    cout << "||                                                                                                                                ||" << endl;
    cout << "||                                                    CPE BANKING SYSTEM                                                          ||" << endl;
    cout << "||                                                                                                                                ||" << endl;
    cout << "====================================================================================================================================" << endl;
    cout << "||                                                         SIGN UP                                                                ||" << endl;
    cout << "====================================================================================================================================" << endl;
    for (int i = 1; i <= 100; i++){
        if(accNum[i] != 0){
            continue;
        }
        cout << "Enter Custom Account Number: ";
        cin >> accNum[i];
        cout << "Enter Name: ";
        getline(cin, clientName[i]);
        getline(cin, clientName[i]); // To handle newline character
        cout << "Enter Password: ";
        getline(cin, passWord[i]);
        cout << "Sign Up Done!";
        char selection;
        cout << "Press '=' continue: ";
        cin >> selection;
        if(selection == '='){
            system("clear");
            main(); // Return to main menu
            break;
        }
        while(selection != '='){
            cout << "Press '=' continue: ";
            cin >> selection;
            if(selection == '='){
                system("clear");
                main();
                break;
            }
        }
    }
}

void check(){
    // Checks account details for a guest user
    cout << "====================================================================================================================================" << endl;
    cout << "||                                                                                                                                ||" << endl;
    cout << "||                                                    CPE BANKING SYSTEM                                                          ||" << endl;
    cout << "||                                                                                                                                ||" << endl;
    cout << "====================================================================================================================================" << endl;
    cout << "||                                                    CHECK YOUR ACCOUNT                                                          ||" << endl;
    cout << "====================================================================================================================================" << endl;

    cout << "Enter Custom Account Number: ";
    cin >> selAccNum;
    for (int i = 1; i <= 100; i++){
        if(selAccNum == accNum[i]){
            matIndex = i;
            system("Clear");
            accountDetailsGuest(); // Display account details for guest
            break;
        }
        else{
            continue;
        }
    }
}

void accountDetails(){
    // Displays account details and options for deposit, withdrawal, or exit
    char select;
    cout << "=================================================================================================" <<"===============================" << endl;
    cout << "||                                                                                             ||" <<" ENTER 'D' TO DEPOSIT MONEY  ||" << endl;
    cout << "||                                      CPE BANKING SYSTEM                                     ||" <<"===============================" << endl;
    cout << "||                                                                                             ||" <<" ENTER 'W' TO WITHDRAW MONEY ||" << endl;
    cout << "=================================================================================================" <<"===============================" << endl;
    cout << "||                                      CHECK YOUR ACCOUNT                                     ||" <<" ENTER '=' TO EXIT           ||" << endl;
    cout << "=================================================================================================" <<"==============================="<< endl;
    cout << setw(20) << left << "|| ACCOUNT NUMBER" 
         << setw(20) << "|| NAME" 
         << setw(20) << "|| BALANCE " 
         << setw(37) << right << "||" << endl;
    cout << "=================================================================================================" << endl;
    cout <<"||" <<setw(18) << left << accNum[matIndex] 
         << "||"<<setw(18) << clientName[matIndex] 
         << "||"<<setw(0) <<"₱"<< fixed << setprecision(2) << balance[matIndex]
         << setw(40)<< right <<""<< endl;
    cout << "=================================================================================================" << endl;
    
    cout << "Deposit Or Withdraw Or Exit? (D/W/=): ";
    cin >> select;

    select = toupper(select);
    if(select == 'D'){
        system("clear");
        deposit(); // Proceed to deposit
    }
    else if(select == 'W'){
        system("clear");
        withdraw(); // Proceed to withdraw
    }
    else if(select == '='){
        system("clear");
        main(); // Return to main menu
    }
    while(select != 'D' || select != 'W'|| select != '='){
        cout << "Deposit Or Withdraw Or Exit? (D/W/=): ";
        cin >> select;
        if(select == 'D'){
            system("clear");
            deposit();
            break;
        }
        else if(select == 'W'){
            system("clear");
            withdraw();
            break;
        }
        else if(select == '='){
            system("clear");
            main();
            break;
        }
    }
}

void accountDetailsGuest(){
    // Displays account details for a guest user
    char selection;
    cout << "=================================================================================================" <<"===============================" << endl;
    cout << "||                                                                                             ||" <<" ENTER '=' TO EXIT           ||" << endl;
    cout << "||                                      CPE BANKING SYSTEM                                     ||" <<"===============================" << endl;
    cout << "||                                                                                             ||" << endl;
    cout << "=================================================================================================" << endl;
    cout << "||                                      CHECK YOUR ACCOUNT                                     ||" << endl;
    cout << "=================================================================================================" << endl;
    cout << setw(20) << left << "|| ACCOUNT NUMBER" 
         << setw(20) << "|| NAME" 
         << setw(20) << "|| BALANCE " 
         << setw(37) << right << "||" << endl;
    cout << "=================================================================================================" << endl;
    cout <<"||" <<setw(18) << left << accNum[matIndex] 
         << "||"<<setw(18) << clientName[matIndex] 
         << "||"<<setw(0) <<"₱"<< fixed << setprecision(2) << balance[matIndex]
         << setw(37)<< right <<""<< endl;
    cout << "=================================================================================================" << endl;
    while(selection != '='){
        cout << "Enter '=' to exit : ";
        cin >> selection;
        if(selection == '='){
            system("clear");
            main(); // Return to main menu
            break;
        }
    }
}

void deposit(){
    // Handles deposit transactions
    char select;
    float deposit;
    cout << "====================================================================================================================================" << endl;
    cout << "||                                                                                                                                ||" << endl;
    cout << "||                                                    CPE BANKING SYSTEM                                                          ||" << endl;
    cout << "||                                                                                                                                ||" << endl;
    cout << "====================================================================================================================================" << endl;
    cout << "||                                                         DEPOSIT                                                                ||" << endl;
    cout << "====================================================================================================================================" << endl;
    cout << "Balance: ₱" << fixed << setprecision(2) << balance[matIndex] << endl;
    cout << "Enter Amount to Deposit: " << endl;
    cin >> deposit;
    balance[matIndex] += deposit; // Update balance
    cout << "Your new Balance is ₱" << fixed << setprecision(2) << balance[matIndex];
    while(select != '='){
        cout << "Done! Enter '=' to exit: ";
        cin  >> select;
        if(select == '='){
            system("clear");
            accountDetails(); // Return to account details
            break;
        }  
    }
}

void withdraw(){
    // Handles withdrawal transactions
    char select;
    float withdraw;
    cout << "====================================================================================================================================" << endl;
    cout << "||                                                                                                                                ||" << endl;
    cout << "||                                                    CPE BANKING SYSTEM                                                          ||" << endl;
    cout << "||                                                                                                                                ||" << endl;
    cout << "====================================================================================================================================" << endl;
    cout << "||                                                        WITHDRAW                                                                ||" << endl;
    cout << "====================================================================================================================================" << endl;
    cout << "Balance: ₱" << fixed << setprecision(2) << balance[matIndex] << endl;
    cout << "Enter Amount to Withdraw: " << endl;
    cin >> withdraw;
    balance[matIndex] -= withdraw; // Update balance
    cout << "Your new Balance is ₱" << fixed << setprecision(2) << balance[matIndex];
    while(select != '='){
        cout << "Done! Enter '=' to exit: ";
        cin  >> select;
        if(select == '='){
            system("clear");
            accountDetails(); // Return to account details
            break;
        }  
    }
}