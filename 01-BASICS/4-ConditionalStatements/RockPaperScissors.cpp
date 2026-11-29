
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int playerChoice, computerChoice;
    int playerScore = 0, computerScore = 0;
    char playAgain;

    // Generate different random choices each time
    srand(time(0));

    cout << "==============================\n";
    cout << "     ROCK PAPER SCISSORS\n";
    cout << "==============================\n";

    do {
        cout << "\nChoose your option:\n";
        cout << "1. Rock\n";
        cout << "2. Paper\n";
        cout << "3. Scissors\n";

        cout << "\nEnter your choice: ";
        cin >> playerChoice;

        // Validate player input
        if (playerChoice < 1 || playerChoice > 3) {
            cout << "Invalid choice! Please select 1, 2 or 3.\n";
            continue;
        }

        // Generate computer choice (1 to 3)
        computerChoice = rand() % 3 + 1;

        cout << "\nYou chose: ";

        switch (playerChoice) {
            case 1:
                cout << "Rock";
                break;
            case 2:
                cout << "Paper";
                break;
            case 3:
                cout << "Scissors";
                break;
        }

        cout << "\nComputer chose: ";

        switch (computerChoice) {
            case 1:
                cout << "Rock";
                break;
            case 2:
                cout << "Paper";
                break;
            case 3:
                cout << "Scissors";
                break;
        }

        // Decide the winner
        if (playerChoice == computerChoice) {
            cout << "\nResult: It's a Draw!\n";
        }
        else if (
            (playerChoice == 1 && computerChoice == 3) ||
            (playerChoice == 2 && computerChoice == 1) ||
            (playerChoice == 3 && computerChoice == 2)
        ) {
            cout << "\nResult: You Win!\n";
            playerScore++;
        }
        else {
            cout << "\nResult: Computer Wins!\n";
            computerScore++;
        }

        // Display current score
        cout << "\n---------- SCORE ----------\n";
        cout << "Player Score: " << playerScore << endl;
        cout << "Computer Score: " << computerScore << endl;

        cout << "\nDo you want to play again? (y/n): ";
        cin >> playAgain;

    } while (playAgain == 'y' || playAgain == 'Y');

    // Final result
    cout << "\n==============================\n";
    cout << "         FINAL RESULT\n";
    cout << "==============================\n";

    cout << "Player Score: " << playerScore << endl;
    cout << "Computer Score: " << computerScore << endl;

    if (playerScore > computerScore) {
        cout << "\nCongratulations! You won the game!\n";
    }
    else if (computerScore > playerScore) {
        cout << "\nComputer won the game! Better luck next time.\n";
    }
    else {
        cout << "\nThe game ended in a Draw!\n";
    }

    cout << "\nThanks for playing!\n";

    return 0;
}
