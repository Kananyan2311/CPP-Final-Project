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

void titleUI();
void logIn();
void signUp();
void check();
void accountDetails();
void accountDetailsGuest();
void deposit();
void withdraw();

int accNum[101] = {0};
int selAccNum;
int matIndex;
string clientName[101];
string passWord[101];
string valPass;
float balance[101] = {0};



int main(){
    int select;
    titleUI();
    while(select != 1 || select != 2 || select != 3 ){
        cout << "Enter selection: ";
        cin >> select;

        if(select == 1){
            system("clear");
            logIn();
            break;
        }
        else if(select == 2){
            system("clear");
            signUp();
            break;
        }
        else if(select == 3){
            system("clear");
            check();
            break;
        }
    }
}

void titleUI(){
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
            getline(cin, valPass);
        }
        else{
            continue;

        }

        if(valPass == passWord[i]){
                matIndex = i;
                accountDetails();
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
    getline(cin, clientName[i]);
    cout << "Enter Password: ";
    getline(cin, passWord[i]);
    cout << "Sign Up Done!";
    char selection;
    cout << "Press '=' continue: ";
    cin >> selection;
    if(selection == '='){
            system("clear");
            main();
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
            accountDetailsGuest();
            break;
        }
        else{
            continue;
        }
    }
}

void accountDetails(){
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
            deposit();
        }
        else if(select == 'W'){
            system("clear");
            withdraw();
        }
        else if(select == '='){
            system("clear");
            main();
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
            main();
            break;
        }
    }
}


void deposit(){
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
    balance[matIndex] += deposit;
    cout << "Your new Balance is ₱" << fixed << setprecision(2) << balance[matIndex];
    while(select != '='){
        cout << "Done! Enter '=' to exit: ";
        cin  >> select;
        if(select == '='){
            system("clear");
            accountDetails();
            break;
        }  
    }
    
}

void withdraw(){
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
    balance[matIndex] -= withdraw;
    cout << "Your new Balance is ₱" << fixed << setprecision(2) << balance[matIndex];
    while(select != '='){
        cout << "Done! Enter '=' to exit: ";
        cin  >> select;
        if(select == '='){
            system("clear");
            accountDetails();
            break;
        }  
    }
}
