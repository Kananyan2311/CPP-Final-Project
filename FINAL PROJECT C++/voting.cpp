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

// Array to store votes for each candidate
int candidateVotes[5] = {0};

// Array to store voter names
string voters[101];

// Variable to control the voting loop
char stop;

// Function declarations
void candidates(); // Displays the list of candidates
void voteUI(); // User interface for voting
void vote(); // Handles the voting process
void declareWinner(); // Declares the winner based on votes

int main(){
    char options;
    cout << "==============================="<< endl;
    cout << "||        CANDIDATES         ||"<< endl;
    cout << "==============================="<< endl;
    cout << "|| 1. Bongbong Marcos        ||" << endl;
    cout << "|| 2. Leni Robredo           ||" << endl;
    cout << "|| 3. Manny Pacquiao         ||" << endl;
    cout << "|| 4. Isko Moreno            ||" << endl;
    cout << "|| 5. Ping Lacson            ||" << endl;
    cout << "==============================="<< endl;

    // Main loop to handle voting
    while(true) {
        cout << "Vote? (Y/N): ";
        cin >> options;
        options = toupper(options);  // Make input case-insensitive

        if(options == 'Y') {
            system("clear");
            voteUI(); // Proceed to voting interface
        }
        else if(options == 'N') {
            system("clear");
            declareWinner();  // Display the winner before ending the program
            break;
        }
    }

    return 0;
}

void candidates(){
    // Displays the list of candidates
    cout << "==============================="<< endl;
    cout << "||        CANDIDATES         ||"<< endl;
    cout << "==============================="<< endl;
    cout << "|| 1. Bongbong Marcos        ||" << endl;
    cout << "|| 2. Leni Robredo           ||" << endl;
    cout << "|| 3. Manny Pacquiao         ||" << endl;
    cout << "|| 4. Isko Moreno            ||" << endl;
    cout << "|| 5. Ping Lacson            ||" << endl;
    cout << "==============================="<< endl;
}

void voteUI(){
    // Displays candidates and handles voting
    candidates();
    vote();
}

void vote(){
    // Handles the voting process for each voter
    int vote;
    for(int i = 1; i <= 100; i++){
        cout << "Voter #" << i << endl;
        cout << "Name: ";
        cin.ignore();  // Clear the input buffer
        getline(cin, voters[i]);

        while(true) {
            cout << "Vote for candidate # (1-5): ";
            cin >> vote;

            if(vote >= 1 && vote <= 5) {
                candidateVotes[vote - 1] += 1; // Increment vote count for the selected candidate
                break;
            } else {
                cout << "Invalid choice. Please enter a number between 1 and 5." << endl;
            }
        }

        char continueVoting;
        while(true) {
            cout << "Done! Do you want to continue voting? (Y/N): ";
            cin >> continueVoting;
            continueVoting = toupper(continueVoting);

            if(continueVoting == 'Y') {
                break;
            } else if(continueVoting == 'N') {
                system("clear");
                declareWinner(); // Declare winner if voting ends
            } else {
                cout << "Invalid input. Please enter Y or N." << endl;
            }
        }
    }
}

void declareWinner() {
    // Determines and declares the winner based on votes
    int maxVotes = candidateVotes[0];
    int winnerIndex = 0;
    bool tie = false;

    // Find the candidate with the highest votes
    for(int i = 1; i < 5; i++) {
        if(candidateVotes[i] > maxVotes) {
            maxVotes = candidateVotes[i];
            winnerIndex = i;
            tie = false;
        } else if(candidateVotes[i] == maxVotes) {
            tie = true;
        }
    }

    // Display the results
    cout << "\nFinal Tally:\n";
    cout << "================================" << endl;
    cout << "|| Candidate           ||Votes||" << endl;
    cout << "================================" << endl;
    cout << "|| Bongbong Marcos     || " << candidateVotes[0] << "   ||" << endl;
    cout << "|| Leni Robredo        || " << candidateVotes[1] << "   ||" << endl;
    cout << "|| Manny Pacquiao      || " << candidateVotes[2] << "   ||" << endl;
    cout << "|| Isko Moreno         || " << candidateVotes[3] << "   ||" << endl;
    cout << "|| Ping Lacson         || " << candidateVotes[4] << "   ||" << endl;
    cout << "===============================" << endl;

    if(tie) {
        cout << "\nThere is a tie among the top candidates. No clear winner." << endl;
    } else {
        cout << "\nThe winner is: ";
        switch(winnerIndex) {
            case 0: cout << "Bongbong Marcos"; break;
            case 1: cout << "Leni Robredo"; break;
            case 2: cout << "Manny Pacquiao"; break;
            case 3: cout << "Isko Moreno"; break;
            case 4: cout << "Ping Lacson"; break;
        }
        cout << " with " << maxVotes << " votes!" << endl;
    }
}