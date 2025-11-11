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

// User Interface Functions
void titleUI(); // Displays the title screen
void studentInfosUI(); // Displays student information
void studentRegistrationUI(); // Interface for student registration
void scoreInputUI(); // Interface for inputting scores
void inputItemsUI(); // Interface for inputting item scores
void studentGradesUI(); // Displays student grades
void itemsGradesUI(); // Displays item grades

// Input Functions
void studentRegistration(); // Handles student registration input
void assignmentsDataInput(); // Inputs assignment scores
void quizzesDataInput(); // Inputs quiz scores
void examsDataInput(); // Inputs exam scores
void itemsDataInput(); // Inputs item scores

// Computation Functions
void quizzesComputation(); // Computes quiz scores
void assignmentComputation(); // Computes assignment scores
void examsComputation(); // Computes exam scores
void gradeComputation(); // Computes final grade
void itemsComputation(); // Computes total item scores

// Display Grade Functions
void gradeA(); // Displays grade A
void gradeB(); // Displays grade B
void gradeC(); // Displays grade C
void gradeD(); // Displays grade D
void gradeF(); // Displays grade F

// Array-based database
string studentsName[100]; // Array to store student names
int regNum; // Registration number
string studentsID[100]; // Array to store student IDs
int selNum; // Selected student number
char back; // Variable for navigation
int assignmentScore[100][11]; // Array to store assignment scores
int quizzesScore[100][11]; // Array to store quiz scores
int examsScore[100][3]; // Array to store exam scores

// Initializers
int qSum = 0; // Sum of quiz scores
float qPer; // Quiz percentage
int aSum = 0; // Sum of assignment scores
float aPer; // Assignment percentage
int eSum = 0; // Sum of exam scores
float ePer; // Exam percentage
int iQTotal = 0; // Total quiz scores
int iATotal = 0; // Total assignment scores
int iETotal = 0; // Total exam scores
float grade; // Final grade
char letterGrade; // Letter grade
int caseGrade; // Grade case for switch statement

int main(){
    int titleNum;
    titleUI(); // Display the title UI
    cout << endl;
    cout << "==================================================" << endl;
    cout << "|| Enter Number 1 to Enter Student Informations ||" << endl;
    cout << "==================================================" << endl;
    cout << endl;
    while(titleNum != 1){
        cout << "Input: ";
        cin >> titleNum; // Wait for user input
    }

    if(titleNum == 1){
        system("clear"); // Clear the console
        titleUI(); // Display the title UI again
        studentInfosUI(); // Display student information UI
    }
    
    return 0;
}

void titleUI(){
    // Displays the title screen with ASCII art
    cout << "       " << "⠀⠀⠀⠀⠀⠀⠀⠀⠀⢠⣿⣶⣄⣀⡀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀" << endl;
    cout << "       " << "⠀⠀⠀⠀⠀⠀⠀⢀⣴⣿⣿⣿⣿⣿⣿⣿⣿⣿⣶⣦⣄⣀⡀⣠⣾⡇⠀⠀⠀⠀" << endl;
    cout << "STUDENT" << "⠀⠀⠀⠀⠀⠀⣴⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⡇⠀⠀⠀⠀" << endl;
    cout << "GRADING" << "⠀⠀⠀⠀⢀⣾⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⠿⠿⢿⣿⣿⡇⠀⠀⠀⠀" << endl;
    cout << "SYSTEM " << "⠀⣶⣿⣦⣜⣿⣿⣿⡟⠻⣿⣿⣿⣿⣿⣿⣿⡿⢿⡏⣴⣺⣦⣙⣿⣷⣄⠀⠀⠀" << endl;
    cout << "       " << "⠀⣯⡇⣻⣿⣿⣿⣿⣷⣾⣿⣬⣥⣭⣽⣿⣿⣧⣼⡇⣯⣇⣹⣿⣿⣿⣿⣧⠀⠀" << endl;
    cout << "       " << "⠀⠹⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⠸⣿⣿⣿⣿⣿⣿⣿⣷⠀" << endl;
}

void studentInfosUI(){
    // Displays the student list and options for editing or selecting students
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
    // Displays the selected student's grades and options for input or returning to the list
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

    quizzesComputation(); // Compute quiz scores
    assignmentComputation(); // Compute assignment scores
    examsComputation(); // Compute exam scores
    gradeComputation(); // Compute final grade
    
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
        gradeA(); // Display grade A
        break;
    case 2:
        gradeB(); // Display grade B
        break;
    case 3:
        gradeC(); // Display grade C
        break;
    case 4:
        gradeD(); // Display grade D
        break;
    
    default:
        gradeF(); // Display grade F
        break;
    }

    cout << "========================================================================================================" << endl;

    char options;
    cout << "What Do You Want To Do?: ";
    cin >> options;

    if(options == 'I'){
        system("clear");
        scoreInputUI(); // Go to score input UI
    }
    else if(options == '='){
        system("clear");
        studentInfosUI(); // Return to student information UI
    }
}

void itemsGradesUI(){
    // Displays item grades and options for input or returning to the list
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
        inputItemsUI(); // Go to item input UI
    }
    else if(options == '='){
        system("clear");
        studentInfosUI(); // Return to student information UI
    }
}

void studentRegistrationUI(){
    // Displays the student registration interface
    cout << "==================================================" << endl;
    cout << "||             REGISTER A STUDENT               ||" << endl;
    cout << "==================================================" << endl;
    studentRegistration(); // Handle student registration
}

void scoreInputUI(){
    // Displays the score input interface
    cout << "==================================================" << endl;
    cout << "||                INPUT SCORES                  ||" << endl;
    cout << "==================================================" << endl;
    quizzesDataInput(); // Input quiz scores
    cout << "==================================================" << endl;
    assignmentsDataInput(); // Input assignment scores
    cout << "==================================================" << endl;
    examsDataInput(); // Input exam scores
    cout << "==================================================" << endl;
    cout << "Done! Enter '=' to return to Records: ";
    cin >> back;

    if(back == '='){
        system("clear");
        studentGradesUI(); // Return to student grades UI
    }

    while(back != '='){
        cout << "Try Again: ";
        cin >> back;

        if(back == '='){
            system("clear");
            studentGradesUI(); // Return to student grades UI
            break;
        }
    }
}

void studentRegistration(){
    // Handles the input for student registration
    char confirm = 'Y';

    while(confirm != 'N'){
        cout << "Enter the registration list number of student: ";
        cin >> regNum;
        getline(cin, studentsName[regNum]);
        cout << "Enter the Student's Name: ";
        getline(cin, studentsName[regNum]);
        cout << "Enter the Student's ID Number: ";
        getline(cin, studentsID[regNum]);

        cout << studentsName[regNum] << " ID Number- " << studentsID[regNum] <<"has been registered!"<< endl;
        cout << "Do you want to continue? (Y/N): ";
        cin >> confirm;
        confirm = toupper(confirm);
        if(confirm == 'N'){
            cout << "BYE" << endl;
            system("clear");
            studentInfosUI(); // Return to student information UI
            break;
        }
    }
}

void assignmentsDataInput(){
    // Inputs assignment scores for the selected student
    for(int i = 1; i <= 10; i++){
        cout << "Enter Assignment #" << i << ": ";
        cin >> assignmentScore[selNum][i];
    }
}

void quizzesDataInput(){
    // Inputs quiz scores for the selected student
    for(int i = 1; i <= 10; i++){
        cout << "Enter Quiz #" << i << ": ";
        cin >> quizzesScore[selNum][i];
    }
}

void examsDataInput(){
    // Inputs exam scores for the selected student
    for(int i = 1; i <= 2; i++){
        cout << "Enter Exam #" <<  i << ": ";
        cin >> examsScore[selNum][i];
    }
}

void quizzesComputation(){
    // Computes the total and percentage of quiz scores
    for(int i = 1; i <= 10; i++){
        qSum += quizzesScore[selNum][i];
    }

    qPer = (static_cast<float>(qSum) / iQTotal) * 100;
}

void assignmentComputation(){
    // Computes the total and percentage of assignment scores
    for(int i = 1; i <= 10; i++){
        aSum += assignmentScore[selNum][i];
    }

    aPer = (static_cast<float>(aSum) / iATotal) * 100;
}

void examsComputation(){
    // Computes the total and percentage of exam scores
    for(int i = 1; i <= 2; i++){
        eSum += examsScore[selNum][i];
    }

    ePer = (static_cast<float>(eSum) / iETotal) * 100;
}

void inputItemsUI(){
    // Displays the input items interface
    cout << "==================================================" << endl;
    cout << "||                 INPUT ITEMS                  ||" << endl;
    cout << "==================================================" << endl;
    itemsDataInput(); // Input item scores
    itemsComputation(); // Compute total item scores
    cout << "==================================================" << endl;
    cout << "Done! Enter '=' to return to Records: ";
    cin >> back;

    if(back == '='){
        system("clear");
        itemsGradesUI(); // Return to item grades UI
    }

    while(back != '='){
        cout << "Try Again: ";
        cin >> back;

        if(back == '='){
            system("clear");
            itemsGradesUI(); // Return to item grades UI
            break;
        }
    }
}

void itemsDataInput(){
    // Inputs item scores for quizzes, assignments, and exams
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
    // Computes the total scores for quizzes, assignments, and exams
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
    // Computes the final grade and assigns a letter grade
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
    // Displays ASCII art for grade A
    cout << "                    " << "⠀⠀⠀⠀⠀⠀⠀⠀⠀⢠⣿⣶⣄⣀⡀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀" << endl;
    cout << "         __         " << "⠀⠀⠀⠀⠀⠀⠀⢀⣴⣿⣿⣿⣿⣿⣿⣿⣿⣿⣶⣦⣄⣀⡀⣠⣾⡇⠀⠀⠀⠀" << endl;
    cout << "        /  \\        " << "⠀⠀⠀⠀⠀⠀⣴⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⡇⠀⠀⠀⠀" << endl;
    cout << "       / /\\ \\       " << "⠀⠀⠀⠀⢀⣾⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⠿⠿⢿⣿⣿⡇⠀⠀⠀⠀" << endl;
    cout << "      / ____ \\      " << "⠀⣶⣿⣦⣜⣿⣿⣿⡟⠻⣿⣿⣿⣿⣿⣿⣿⡿⢿⡏⣴⣺⣦⣙⣿⣷⣄⠀⠀⠀" << endl;
    cout << "    _/ /    \\ \\_    " << "⠀⣯⡇⣻⣿⣿⣿⣿⣷⣾⣿⣬⣥⣭⣽⣿⣿⣧⣼⡇⣯⣇⣹⣿⣿⣿⣿⣧⠀⠀" << endl;
    cout << "  ||____|  |____||  " << "⠀⠹⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⠸⣿⣿⣿⣿⣿⣿⣿⣷⠀" << endl;
}

void gradeB(){
    // Displays ASCII art for grade B
    cout << "                    " << "⠀⠀⠀⠀⠀⠀⠀⠀⠀⢠⣿⣶⣄⣀⡀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀" << endl;
    cout << "      ______        " << "⠀⠀⠀⠀⠀⠀⠀⢀⣴⣿⣿⣿⣿⣿⣿⣿⣿⣿⣶⣦⣄⣀⡀⣠⣾⡇⠀⠀⠀⠀" << endl;
    cout << "     |_   _ \\       " << "⠀⠀⠀⠀⠀⠀⣴⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⡇⠀⠀⠀⠀" << endl;
    cout << "       | |_) |      " << "⠀⠀⠀⠀⢀⣾⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⠿⠿⢿⣿⣿⡇⠀⠀⠀⠀" << endl;
    cout << "       |  __'.      " << "⠀⣶⣿⣦⣜⣿⣿⣿⡟⠻⣿⣿⣿⣿⣿⣿⣿⡿⢿⡏⣴⣺⣦⣙⣿⣷⣄⠀⠀⠀" << endl;
    cout << "      _| |__) |     " << "⠀⣯⡇⣻⣿⣿⣿⣿⣷⣾⣿⣬⣥⣭⣽⣿⣿⣧⣼⡇⣯⣇⣹⣿⣿⣿⣿⣧⠀⠀" << endl;
    cout << "     |_______/      " << "⠀⠹⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⠸⣿⣿⣿⣿⣿⣿⣿⣷⠀" << endl;
}

void gradeC(){
    // Displays ASCII art for grade C
    cout << "                    " << "⠀⠀⠀⠀⠀⠀⠀⠀⠀⢠⣿⣶⣄⣀⡀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀" << endl;
    cout << "        ______      " << "⠀⠀⠀⠀⠀⠀⠀⢀⣴⣿⣿⣿⣿⣿⣿⣿⣿⣿⣶⣦⣄⣀⡀⣠⣾⡇⠀⠀⠀⠀" << endl;
    cout << "      .' ___  |     " << "⠀⠀⠀⠀⠀⠀⣴⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⡇⠀⠀⠀⠀" << endl;
    cout << "     / .'   \\_|     " << "⠀⠀⠀⠀⢀⣾⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⠿⠿⢿⣿⣿⡇⠀⠀⠀⠀" << endl;
    cout << "     | |            " << "⠀⣶⣿⣦⣜⣿⣿⣿⡟⠻⣿⣿⣿⣿⣿⣿⣿⡿⢿⡏⣴⣺⣦⣙⣿⣷⣄⠀⠀⠀" << endl;
    cout << "     \\ `.___.'\\     " << "⠀⣯⡇⣻⣿⣿⣿⣿⣷⣾⣿⣬⣥⣭⣽⣿⣿⣧⣼⡇⣯⣇⣹⣿⣿⣿⣿⣧⠀⠀" << endl;
    cout << "      `._____.'     " << "⠀⠹⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⠸⣿⣿⣿⣿⣿⣿⣿⣷⠀" << endl;
}

void gradeD(){
    // Displays ASCII art for grade D
    cout << "                    " << "⠀⠀⠀⠀⠀⠀⠀⠀⠀⢠⣿⣶⣄⣀⡀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀" << endl;
    cout << "     ________       " << "⠀⠀⠀⠀⠀⠀⠀⢀⣴⣿⣿⣿⣿⣿⣿⣿⣿⣿⣶⣦⣄⣀⡀⣠⣾⡇⠀⠀⠀⠀" << endl;
    cout << "    |_   ___ `.     " << "⠀⠀⠀⠀⠀⠀⣴⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⡇⠀⠀⠀⠀" << endl;
    cout << "    | |   `. \\      " << "⠀⠀⠀⠀⢀⣾⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⠿⠿⢿⣿⣿⡇⠀⠀⠀⠀" << endl;
    cout << "    | |    | |      " << "⠀⣶⣿⣦⣜⣿⣿⣿⡟⠻⣿⣿⣿⣿⣿⣿⣿⡿⢿⡏⣴⣺⣦⣙⣿⣷⣄⠀⠀⠀" << endl;
    cout << "   _| |___.' /      " << "⠀⣯⡇⣻⣿⣿⣿⣿⣷⣾⣿⣬⣥⣭⣽⣿⣿⣧⣼⡇⣯⣇⣹⣿⣿⣿⣿⣧⠀⠀" << endl;
    cout << "  |________.'       " << "⠀⠹⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⠸⣿⣿⣿⣿⣿⣿⣿⣷⠀" << endl;
}

void gradeF(){
    // Displays ASCII art for grade F
    cout << "                    " << "             " << endl;
    cout << "     _________      " << "             " << endl;
    cout << "    |_   ___  |     " << "             " << endl;
    cout << "      | |_  \\_|     " << " (ㅠ﹏ㅠ) " << endl;
    cout << "      |  _|        " << "             " << endl;
    cout << "     _| |_          " << "             " << endl;
    cout << "    |_____|         " << "             " << endl;
}

// Done!! P.S. Masakit na ulo ko pero okay lang, cute kasi sya palagi