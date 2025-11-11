/*  Made By; Gonzales, Ivan Lawrence, F.
             Sababan, Jon Alain, R.
    
    BSCPE241A

    FINALS FOR PROGRAMMING
*/


#include <iostream>
#include <iomanip>
#include <string>
#include <cctype>
using namespace std;

//User Interfaces
void titleUI();
void studentInfosUI();
void studentRegistrationUI();
void scoreInputUI();
void inputItemsUI();
void studentGradesUI();
void itemsGradesUI();

//Input Functions
void studentRegistration();
void assignmentsDataInput();
void quizzesDataInput();
void examsDataInput();
void itemsDataInput();

//Computation Functions
void quizzesComputation();
void assignmentComputation();
void examsComputation();
void gradeComputation();
void itemsComputation();

//Display Grade Functions
void gradeA();
void gradeB();
void gradeC();
void gradeD();
void gradeF();

//Array-based database
string studentsName[100];
int regNum;
string studentsID[100];
int selNum;
char back;
int assignmentScore[100][11];
int quizzesScore[100][11];
int examsScore[100][3];

//Initializers
int qSum = 0;
float qPer;
int aSum = 0;
float aPer;
int eSum = 0;
float ePer;
int iQTotal = 0;
int iATotal = 0;
int iETotal = 0;
float grade;
char letterGrade;
int caseGrade;

int main(){
    int titleNum;
    titleUI();
    cout << endl;
    cout << "==================================================" << endl;
    cout << "|| Enter Number 1 to Enter Student Informations ||" << endl;
    cout << "==================================================" << endl;
    cout << endl;
    while(titleNum != 1){
    cout << "Input: ";
    cin >> titleNum;
    }

    if(titleNum == 1){
        system("clear");
        titleUI();
        studentInfosUI();
    }
    
    return 0;
}

void titleUI(){
    cout << "       " << "⠀⠀⠀⠀⠀⠀⠀⠀⠀⢠⣿⣶⣄⣀⡀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀" << endl;
    cout << "       " << "⠀⠀⠀⠀⠀⠀⠀⢀⣴⣿⣿⣿⣿⣿⣿⣿⣿⣿⣶⣦⣄⣀⡀⣠⣾⡇⠀⠀⠀⠀" << endl;
    cout << "STUDENT" << "⠀⠀⠀⠀⠀⠀⣴⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⡇⠀⠀⠀⠀" << endl;
    cout << "GRADING" << "⠀⠀⠀⠀⢀⣾⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⠿⠿⢿⣿⣿⡇⠀⠀⠀⠀" << endl;
    cout << "SYSTEM " << "⠀⣶⣿⣦⣜⣿⣿⣿⡟⠻⣿⣿⣿⣿⣿⣿⣿⡿⢿⡏⣴⣺⣦⣙⣿⣷⣄⠀⠀⠀" << endl;
    cout << "       " << "⠀⣯⡇⣻⣿⣿⣿⣿⣷⣾⣿⣬⣥⣭⣽⣿⣿⣧⣼⡇⣯⣇⣹⣿⣿⣿⣿⣧⠀⠀" << endl;
    cout << "       " << "⠀⠹⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⠸⣿⣿⣿⣿⣿⣿⣿⣷⠀" << endl;
}

void studentInfosUI(){
    cout << "========================================================================================================" << "=====================================================" << endl;
    cout << "||                                            STUDENT LIST                                            ||" << "    Type '+' to Register or To Replace/Overwite    ||" << endl;
    cout << "========================================================================================================" << "=====================================================" << endl;
    cout << "|| NAME                                          || ID                                                ||" << " Type the number before the name to see the grades ||" <<endl;
    cout << "========================================================================================================" << "=====================================================" <<endl;
    cout << "||                                               ||                                                   ||" << endl;

    for(int i = 1; i <= 100; i++){
        if(i >= 10 && i <= 99){
            cout << "||" << i<< ": "<< left << setw(43)   << studentsName[i] << "|| " <<
            setw(50) << studentsID[i] << "||" <<endl;
            cout << "||                                               ||                                                   ||" << endl;
            cout << "========================================================================================================" << endl;
            cout << "||                                               ||                                                   ||" << endl;
        }
        else if(i == 100){
            cout << "||" << i<< ": "<< left << setw(42)   << studentsName[i] << "|| " <<
            setw(50) << studentsID[i] << "||" <<endl;
            cout << "||                                               ||                                                   ||" << endl;
            cout << "========================================================================================================" << endl;
            cout << "||                                               ||                                                   ||" << endl;
        }
        else{
            cout << "||" << i<< ": "<< left << setw(44)   << studentsName[i] << "|| " <<
            setw(50) << studentsID[i] << "||" <<endl;
            cout << "||                                               ||                                                   ||" << endl;
            cout << "========================================================================================================" << endl;
            cout << "||                                               ||                                                   ||" << endl;
        }
    }

    cout << "========================================================================================================" << endl;

    char options;

    cout << "EDIT STUDENTS OR SELECT STUDENTS? (E/S): ";
    cin >> options;

    options = toupper(options);

    if(options == 'E'){
        char edit;
        cout << "Add Students (Note! Adding in already occupied registration number can overwrite the data, so reset the student first before overwriting)? (+): ";
        cin >> edit;

        if(edit == '+'){
            system("clear");
            studentRegistrationUI();
        }
    }
    else if(options == 'S'){

        cout << "Who do you want to select(1-100)? or Also Edit Item Number(0): ";
        cin >> selNum;

            if(selNum <= 100 && selNum > 0){
                system("clear");
                studentGradesUI();
            }
            else if(selNum == 0){
                system("clear");
                itemsGradesUI();
            }

    }

}

void studentGradesUI(){
    cout << "======================================================================================================" << "=======================================" << endl;
    cout << "||                                 STUDENT'S RECORD                                                 ||" << "       Enter 'I' for score Input     ||" << endl;
    cout << "======================================================================================================" << "=======================================" << endl;
    cout << "|| QUIZ                            || ASSIGNMENTS                     || EXAMS                      ||" << " Enter '=' to return to Student List ||" <<endl;
    cout << "======================================================================================================" << "=======================================" <<endl;

    for(int i = 1; i <= 10; i++){
        cout << "|| #" << left <<setw(25) << i << "= " << setw(0) << quizzesScore[selNum][i] << "/" << quizzesScore[0][i] << " ";
        cout << "|| #" << left <<setw(25) << i << "= " << setw(0) << assignmentScore[selNum][i] << "/" << assignmentScore[0][i] << " ";

        if(i > 2){
            cout << "|| #" << left <<setw(20) << " " << "= " << setw(0) << examsScore[selNum][i] << "/" << examsScore[0][i] << " ||" << endl;
        }
        else{
            cout << "|| #" << left <<setw(20) << i << "= " << setw(0) << examsScore[selNum][i] << "/" << examsScore[0][i] << " ||" << endl;
        }
        cout << "======================================================================================================" << endl;
    }

    quizzesComputation();
    assignmentComputation();
    examsComputation();
    gradeComputation();
    
    cout << "                                                                                                        " << endl;
    cout << "   COMPUTATION:                                                                                         " << endl;
    cout << "       TOTAL QUIZ: " << qSum << "/" << iQTotal << " | Percentage = " << qPer << " | To 20% = " << fixed << setprecision(2) << qPer * 0.2 << "   " << endl;
    cout << "       TOTAL ASSIGNMENTS: " << aSum << "/" << iATotal << " | Percentage = " << aPer << " | To 20% = " << fixed << setprecision(2) << aPer * 0.2 << "   " << endl;
    cout << "       TOTAL EXAM: " << eSum << "/" << iETotal << " | Percentage = " << ePer << " | To 60% = " << fixed << setprecision(2) << ePer * 0.6 << "   " << endl;
    cout << "       GRADE = " << fixed << setprecision(2) << grade << " ||" << endl;
    cout << "                                                                                                        " << endl;
    cout << "======================================================================================================" << endl;
    cout << "||                                              GRADE                                               ||" << endl;
    cout << "======================================================================================================" << endl;

    switch (caseGrade){
    case 1:
        gradeA();
        break;
    case 2:
        gradeB();
        break;
    case 3:
        gradeC();
        break;
    case 4:
        gradeD();
        break;
    
    default:
        gradeF();
        break;
    }

        cout << "========================================================================================================" << endl;

    char options;
    cout << "What Do You Want To Do?: ";
    cin >> options;

    if(options == 'I'){
        system("clear");
        scoreInputUI();
    }
    else if(options == '='){
        system("clear");
        studentInfosUI();
    }

    

}

void itemsGradesUI(){
    cout << "======================================================================================================" << "=======================================" << endl;
    cout << "||                                    ITEMS RECORD                                                  ||" << "       Enter 'I' for score Input     ||" << endl;
    cout << "======================================================================================================" << "=======================================" << endl;
    cout << "|| QUIZ                            || ASSIGNMENTS                     || EXAMS                      ||" << " Enter '=' to return to Student List ||" <<endl;
    cout << "======================================================================================================" << "=======================================" <<endl;

    for(int i = 1; i <= 10; i++){
        cout << "|| #" << left <<setw(25) << i << "= " << setw(0) << quizzesScore[0][i] << "/" << quizzesScore[0][i] << " ";
        cout << "|| #" << left <<setw(25) << i << "= " << setw(0) << assignmentScore[0][i] << "/" << assignmentScore[0][i] << " ";

        if(i > 2){
            cout << "|| #" << left <<setw(20) << " " << "= " << setw(0) << examsScore[0][i] << "/" << examsScore[0][i] << " ||" << endl;
        }
        else{
            cout << "|| #" << left <<setw(20) << i << "= " << setw(0) << examsScore[0][i] << "/" << examsScore[0][i] << " ||" << endl;
        }
        cout << "======================================================================================================" << endl;
    }

    char options;
    cout << "What Do You Want To Do?: ";
    cin >> options;

    if(options == 'I'){
        system("clear");
        inputItemsUI();
    }
    else if(options == '='){
        system("clear");
        studentInfosUI();
    }

}

void studentRegistrationUI(){
    cout << "==================================================" << endl;
    cout << "||             REGISTER A STUDENT               ||" << endl;
    cout << "==================================================" << endl;
    studentRegistration();

}

void scoreInputUI(){
    cout << "==================================================" << endl;
    cout << "||                INPUT SCORES                  ||" << endl;
    cout << "==================================================" << endl;
    quizzesDataInput();
    cout << "==================================================" << endl;
    assignmentsDataInput();
    cout << "==================================================" << endl;
    examsDataInput();
    cout << "==================================================" << endl;
    cout << "Done! Enter '=' to return to Records: ";
    cin >> back;

    if(back == '='){
        system("clear");
        studentGradesUI();
    }

    while(back != '='){
        cout << "Try Again: ";
        cin >> back;

        if(back == '='){
            system("clear");
            studentGradesUI();
            break;
        }
    }
}

void studentRegistration(){
    char confirm = 'Y';

    while(confirm != 'N'){
        cout << "Enter the registration list number of student: ";
        cin >> regNum;
        getline(cin, studentsName[regNum]) ;
        cout << "Enter the Student's Name: ";
        getline(cin, studentsName[regNum]) ;
        cout << "Enter the Student's ID Number: ";
        getline(cin, studentsID[regNum]) ;

        cout << studentsName[regNum] << " ID Number- " << studentsID[regNum] <<"has been registered!"<< endl;
        cout << "Do you want to continue? (Y/N): ";
        cin >> confirm;
        confirm = toupper(confirm);
        if(confirm == 'N'){
            cout << "BYE" << endl;
            system("clear");
            studentInfosUI();
            break;
        }
    }

}

void assignmentsDataInput(){
    for(int i = 1; i <= 10; i++){
        cout << "Enter Assignment #" << i << ": ";
        cin >> assignmentScore[selNum][i];
    }

}

void quizzesDataInput(){
    for(int i = 1; i <= 10; i++){
        cout << "Enter Quiz #" << i << ": ";
        cin >> quizzesScore[selNum][i];
    }
}

void examsDataInput(){
    for(int i = 1; i <= 2; i++){
        cout << "Enter Exam #" <<  i << ": ";
        cin >> examsScore[selNum][i];
    }
}

void quizzesComputation(){
    for(int i = 1; i <= 10; i++){
        qSum += quizzesScore[selNum][i];
    }

    qPer = (static_cast<float>(qSum) / iQTotal) * 100;
}

void assignmentComputation(){
    for(int i = 1; i <= 10; i++){
        aSum += assignmentScore[selNum][i];
    }

    aPer = (static_cast<float>(aSum) / iATotal) * 100;
}

void examsComputation(){
    for(int i = 1; i <= 2; i++){
        eSum += examsScore[selNum][i];
    }

    ePer = (static_cast<float>(eSum) / iETotal) * 100;
}

void inputItemsUI(){
    cout << "==================================================" << endl;
    cout << "||                 INPUT ITEMS                  ||" << endl;
    cout << "==================================================" << endl;
    itemsDataInput();
    itemsComputation();
    cout << "==================================================" << endl;
    cout << "Done! Enter '=' to return to Records: ";
    cin >> back;

    if(back == '='){
        system("clear");
        itemsGradesUI();
    }

    while(back != '='){
        cout << "Try Again: ";
        cin >> back;

        if(back == '='){
            system("clear");
            itemsGradesUI();
            break;
        }
    }
}

void itemsDataInput(){
    for(int i = 1; i <= 10; i++){
        cout << "Enter Quiz #" << i << ": ";
        cin >> quizzesScore[0][i];
    }

    cout << endl;

    for(int i = 1; i <= 10; i++){
        cout << "Enter Assignment #" << i << ": ";
        cin >> assignmentScore[0][i];
    }

    cout << endl;

    for(int i = 1; i <= 2; i++){
        cout << "Enter Exam #" << i << ": ";
        cin >> examsScore[0][i];
    }

}

void itemsComputation(){
    for(int i = 1; i <= 10; i++){
        iQTotal += quizzesScore[0][i];
    }


    for(int i = 1; i <= 10; i++){
        iATotal += assignmentScore[0][i];
    }


    for(int i = 1; i <= 2; i++){
        iETotal += examsScore[0][i];
    }

    

}

void gradeComputation(){
    
    grade = (qPer * 0.2) + (aPer * 0.2) + (ePer * 0.6);

        if(grade <= 100 && grade >= 90){
            caseGrade = 1;
        }
    else if(grade <= 89 && grade >= 80){
        caseGrade = 2;
    }
    else if(grade <= 79 && grade >= 70){
        caseGrade = 3;
    }
    else if(grade <= 69 && grade >= 60){
        caseGrade = 4;
    }

    switch (caseGrade){
    case 1:
        letterGrade = 'A';
        break;
    case 2:
        letterGrade = 'B';
        break;
    case 3:
        letterGrade = 'C';
        break;
    case 4:
        letterGrade = 'D';
        break;
    
    default:
        letterGrade = 'F';
        break;
    }
}

void gradeA(){
    cout << "                    " << "⠀⠀⠀⠀⠀⠀⠀⠀⠀⢠⣿⣶⣄⣀⡀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀" << endl;
    cout << "         __         " << "⠀⠀⠀⠀⠀⠀⠀⢀⣴⣿⣿⣿⣿⣿⣿⣿⣿⣿⣶⣦⣄⣀⡀⣠⣾⡇⠀⠀⠀⠀" << endl;
    cout << "        /  \\        " << "⠀⠀⠀⠀⠀⠀⣴⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⡇⠀⠀⠀⠀" << endl;
    cout << "       / /\\ \\       " << "⠀⠀⠀⠀⢀⣾⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⠿⠿⢿⣿⣿⡇⠀⠀⠀⠀" << endl;
    cout << "      / ____ \\      " << "⠀⣶⣿⣦⣜⣿⣿⣿⡟⠻⣿⣿⣿⣿⣿⣿⣿⡿⢿⡏⣴⣺⣦⣙⣿⣷⣄⠀⠀⠀" << endl;
    cout << "    _/ /    \\ \\_    " << "⠀⣯⡇⣻⣿⣿⣿⣿⣷⣾⣿⣬⣥⣭⣽⣿⣿⣧⣼⡇⣯⣇⣹⣿⣿⣿⣿⣧⠀⠀" << endl;
    cout << "  ||____|  |____||  " << "⠀⠹⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⠸⣿⣿⣿⣿⣿⣿⣿⣷⠀" << endl;

}

void gradeB(){
    cout << "                    " << "⠀⠀⠀⠀⠀⠀⠀⠀⠀⢠⣿⣶⣄⣀⡀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀" << endl;
    cout << "      ______        " << "⠀⠀⠀⠀⠀⠀⠀⢀⣴⣿⣿⣿⣿⣿⣿⣿⣿⣿⣶⣦⣄⣀⡀⣠⣾⡇⠀⠀⠀⠀" << endl;
    cout << "     |_   _ \\       " << "⠀⠀⠀⠀⠀⠀⣴⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⡇⠀⠀⠀⠀" << endl;
    cout << "       | |_) |      " << "⠀⠀⠀⠀⢀⣾⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⠿⠿⢿⣿⣿⡇⠀⠀⠀⠀" << endl;
    cout << "       |  __'.      " << "⠀⣶⣿⣦⣜⣿⣿⣿⡟⠻⣿⣿⣿⣿⣿⣿⣿⡿⢿⡏⣴⣺⣦⣙⣿⣷⣄⠀⠀⠀" << endl;
    cout << "      _| |__) |     " << "⠀⣯⡇⣻⣿⣿⣿⣿⣷⣾⣿⣬⣥⣭⣽⣿⣿⣧⣼⡇⣯⣇⣹⣿⣿⣿⣿⣧⠀⠀" << endl;
    cout << "     |_______/      " << "⠀⠹⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⠸⣿⣿⣿⣿⣿⣿⣿⣷⠀" << endl;

}
void gradeC(){
    cout << "                    " << "⠀⠀⠀⠀⠀⠀⠀⠀⠀⢠⣿⣶⣄⣀⡀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀" << endl;
    cout << "        ______      " << "⠀⠀⠀⠀⠀⠀⠀⢀⣴⣿⣿⣿⣿⣿⣿⣿⣿⣿⣶⣦⣄⣀⡀⣠⣾⡇⠀⠀⠀⠀" << endl;
    cout << "      .' ___  |     " << "⠀⠀⠀⠀⠀⠀⣴⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⡇⠀⠀⠀⠀" << endl;
    cout << "     / .'   \\_|     " << "⠀⠀⠀⠀⢀⣾⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⠿⠿⢿⣿⣿⡇⠀⠀⠀⠀" << endl;
    cout << "     | |            " << "⠀⣶⣿⣦⣜⣿⣿⣿⡟⠻⣿⣿⣿⣿⣿⣿⣿⡿⢿⡏⣴⣺⣦⣙⣿⣷⣄⠀⠀⠀" << endl;
    cout << "     \\ `.___.'\\     " << "⠀⣯⡇⣻⣿⣿⣿⣿⣷⣾⣿⣬⣥⣭⣽⣿⣿⣧⣼⡇⣯⣇⣹⣿⣿⣿⣿⣧⠀⠀" << endl;
    cout << "      `._____.'     " << "⠀⠹⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⠸⣿⣿⣿⣿⣿⣿⣿⣷⠀" << endl;

}
void gradeD(){
    cout << "                    " << "⠀⠀⠀⠀⠀⠀⠀⠀⠀⢠⣿⣶⣄⣀⡀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀" << endl;
    cout << "     ________       " << "⠀⠀⠀⠀⠀⠀⠀⢀⣴⣿⣿⣿⣿⣿⣿⣿⣿⣿⣶⣦⣄⣀⡀⣠⣾⡇⠀⠀⠀⠀" << endl;
    cout << "    |_   ___ `.     " << "⠀⠀⠀⠀⠀⠀⣴⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⡇⠀⠀⠀⠀" << endl;
    cout << "    | |   `. \\      " << "⠀⠀⠀⠀⢀⣾⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⠿⠿⢿⣿⣿⡇⠀⠀⠀⠀" << endl;
    cout << "    | |    | |      " << "⠀⣶⣿⣦⣜⣿⣿⣿⡟⠻⣿⣿⣿⣿⣿⣿⣿⡿⢿⡏⣴⣺⣦⣙⣿⣷⣄⠀⠀⠀" << endl;
    cout << "   _| |___.' /      " << "⠀⣯⡇⣻⣿⣿⣿⣿⣷⣾⣿⣬⣥⣭⣽⣿⣿⣧⣼⡇⣯⣇⣹⣿⣿⣿⣿⣧⠀⠀" << endl;
    cout << "  |________.'       " << "⠀⠹⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⠸⣿⣿⣿⣿⣿⣿⣿⣷⠀" << endl;

}
void gradeF(){
    cout << "                    " << "             " << endl;
    cout << "     _________      " << "             " << endl;
    cout << "    |_   ___  |     " << "             " << endl;
    cout << "      | |_  \\_|     " << " (ㅠ﹏ㅠ) " << endl;
    cout << "      |  _|        " << "             " << endl;
    cout << "     _| |_          " << "             " << endl;
    cout << "    |_____|         " << "             " << endl;

}


//Done!! P.S. Masakit na ulo ko pero okay lang, cute kasi sya palagi

