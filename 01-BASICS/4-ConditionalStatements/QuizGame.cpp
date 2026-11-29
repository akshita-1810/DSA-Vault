
#include <iostream>
#include <string>
using namespace std;

int main() {
    int answer;
    int score = 0;
    char playAgain;

    do {
        score = 0;

        cout << "\n====================================\n";
        cout << "         C++ QUIZ CHALLENGE\n";
        cout << "====================================\n";
        cout << "Answer 10 questions and test your C++ knowledge!\n";
        cout << "Each correct answer carries 1 mark.\n";

        // Question 1
        cout << "\nQ1. Which symbol is used to end a C++ statement?\n";
        cout << "1. :\n";
        cout << "2. ;\n";
        cout << "3. ,\n";
        cout << "4. .\n";
        cout << "Your answer: ";
        cin >> answer;

        if (answer == 2) {
            cout << "Correct!\n";
            score++;
        }
        else if (answer >= 1 && answer <= 4) {
            cout << "Incorrect! Correct answer: 2. ;\n";
        }
        else {
            cout << "Invalid option!\n";
        }

        // Question 2
        cout << "\nQ2. Which data type is used to store whole numbers?\n";
        cout << "1. float\n";
        cout << "2. char\n";
        cout << "3. int\n";
        cout << "4. bool\n";
        cout << "Your answer: ";
        cin >> answer;

        if (answer == 3) {
            cout << "Correct!\n";
            score++;
        }
        else if (answer >= 1 && answer <= 4) {
            cout << "Incorrect! Correct answer: 3. int\n";
        }
        else {
            cout << "Invalid option!\n";
        }

        // Question 3
        cout << "\nQ3. Which operator is used to check equality?\n";
        cout << "1. =\n";
        cout << "2. ==\n";
        cout << "3. !=\n";
        cout << "4. >=\n";
        cout << "Your answer: ";
        cin >> answer;

        if (answer == 2) {
            cout << "Correct!\n";
            score++;
        }
        else if (answer >= 1 && answer <= 4) {
            cout << "Incorrect! Correct answer: 2. ==\n";
        }
        else {
            cout << "Invalid option!\n";
        }

        // Question 4
        cout << "\nQ4. Which loop executes at least once?\n";
        cout << "1. for loop\n";
        cout << "2. while loop\n";
        cout << "3. do-while loop\n";
        cout << "4. None of these\n";
        cout << "Your answer: ";
        cin >> answer;

        if (answer == 3) {
            cout << "Correct!\n";
            score++;
        }
        else if (answer >= 1 && answer <= 4) {
            cout << "Incorrect! Correct answer: 3. do-while loop\n";
        }
        else {
            cout << "Invalid option!\n";
        }

        // Question 5
        cout << "\nQ5. Which keyword is used for decision-making?\n";
        cout << "1. if\n";
        cout << "2. repeat\n";
        cout << "3. continue\n";
        cout << "4. return\n";
        cout << "Your answer: ";
        cin >> answer;

        if (answer == 1) {
            cout << "Correct!\n";
            score++;
        }
        else if (answer >= 1 && answer <= 4) {
            cout << "Incorrect! Correct answer: 1. if\n";
        }
        else {
            cout << "Invalid option!\n";
        }

        // Question 6
        cout << "\nQ6. What is the output of 10 % 3?\n";
        cout << "1. 3\n";
        cout << "2. 1\n";
        cout << "3. 0\n";
        cout << "4. 10\n";
        cout << "Your answer: ";
        cin >> answer;

        if (answer == 2) {
            cout << "Correct!\n";
            score++;
        }
        else if (answer >= 1 && answer <= 4) {
            cout << "Incorrect! Correct answer: 2. 1\n";
        }
        else {
            cout << "Invalid option!\n";
        }

        // Question 7
        cout << "\nQ7. Which operator represents logical AND?\n";
        cout << "1. ||\n";
        cout << "2. !\n";
        cout << "3. &&\n";
        cout << "4. ==\n";
        cout << "Your answer: ";
        cin >> answer;

        if (answer == 3) {
            cout << "Correct!\n";
            score++;
        }
        else if (answer >= 1 && answer <= 4) {
            cout << "Incorrect! Correct answer: 3. &&\n";
        }
        else {
            cout << "Invalid option!\n";
        }

        // Question 8
        cout << "\nQ8. Which header file is required for cout and cin?\n";
        cout << "1. <string>\n";
        cout << "2. <cmath>\n";
        cout << "3. <iostream>\n";
        cout << "4. <cstdlib>\n";
        cout << "Your answer: ";
        cin >> answer;

        if (answer == 3) {
            cout << "Correct!\n";
            score++;
        }
        else if (answer >= 1 && answer <= 4) {
            cout << "Incorrect! Correct answer: 3. <iostream>\n";
        }
        else {
            cout << "Invalid option!\n";
        }

        // Question 9
        cout << "\nQ9. What is the value of x after this statement?\n";
        cout << "int x = 5; x += 3;\n";
        cout << "1. 2\n";
        cout << "2. 5\n";
        cout << "3. 8\n";
        cout << "4. 15\n";
        cout << "Your answer: ";
        cin >> answer;

        if (answer == 3) {
            cout << "Correct!\n";
            score++;
        }
        else if (answer >= 1 && answer <= 4) {
            cout << "Incorrect! Correct answer: 3. 8\n";
        }
        else {
            cout << "Invalid option!\n";
        }

        // Question 10
        cout << "\nQ10. Which statement skips the current loop iteration?\n";
        cout << "1. break\n";
        cout << "2. continue\n";
        cout << "3. return\n";
        cout << "4. exit\n";
        cout << "Your answer: ";
        cin >> answer;

        if (answer == 2) {
            cout << "Correct!\n";
            score++;
        }
        else if (answer >= 1 && answer <= 4) {
            cout << "Incorrect! Correct answer: 2. continue\n";
        }
        else {
            cout << "Invalid option!\n";
        }

        // Final score
        cout << "\n====================================\n";
        cout << "             QUIZ RESULT\n";
        cout << "====================================\n";

        cout << "Your Score: " << score << "/10\n";

        if (score >= 9) {
            cout << "Performance: Excellent!\n";
        }
        else if (score >= 7) {
            cout << "Performance: Very Good!\n";
        }
        else if (score >= 5) {
            cout << "Performance: Good! Keep Practising.\n";
        }
        else {
            cout << "Performance: Keep Learning and Improving!\n";
        }

        cout << "\nDo you want to play again? (y/n): ";
        cin >> playAgain;

    } while (playAgain == 'y' || playAgain == 'Y');

    cout << "\nThanks for playing C++ Quiz Challenge!\n";

    return 0;
}
